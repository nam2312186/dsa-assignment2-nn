/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/file.h to edit this template
 */

/* 
 * File:   dataloader.h
 * Author: ltsach
 *
 * Created on September 2, 2024, 4:01 PM
 */

#ifndef DATALOADER_H
#define DATALOADER_H
#include "tensor/xtensor_lib.h"
#include "loader/dataset.h"

using namespace std;

template<typename DType, typename LType>
class DataLoader {
public:
    class Iterator; // forward declaration for class Iterator
    
private:
    Dataset<DType, LType>* ptr_dataset;
    int batch_size;
    bool shuffle;
    bool drop_last;
    int nbatch;
    ulong_tensor item_indices;
    int m_seed;
    
public:
    DataLoader(Dataset<DType, LType>* ptr_dataset, 
            int batch_size, bool shuffle=true, 
            bool drop_last=false, int seed=-1)
                : ptr_dataset(ptr_dataset), 
                batch_size(batch_size), 
                shuffle(shuffle),
                m_seed(seed) {
        nbatch = ptr_dataset->len() / batch_size;
        item_indices = xt::arange(0, ptr_dataset->len());
        
    }
    virtual ~DataLoader() {}
    
    // New method: from V2: begin
    int get_batch_size() { return batch_size; }
    int get_sample_count() { return ptr_dataset->len(); }
    int get_total_batch() { return int(ptr_dataset->len() / batch_size); }
    // New method: from V2: end

    /////////////////////////////////////////////////////////////////////////
    // The section for supporting the iteration and for-each to DataLoader //
    /// START: Section                                                     //
    /////////////////////////////////////////////////////////////////////////
public:
    Iterator begin() {
        if (shuffle) {
            if (m_seed >= 0) {
                xt::random::seed(m_seed); 
            }
            xt::random::shuffle(item_indices);
        }
        return Iterator(this, 0);
    }

    Iterator end() {
        return Iterator(this, nbatch);
    }
    
    // BEGIN of Iterator
    class Iterator {
    private:
        DataLoader* dataloader;
        int batch_index;

    public:
        Iterator(DataLoader* dataloader, int batch_index) 
            : dataloader(dataloader), batch_index(batch_index) {}

        bool operator!=(const Iterator& other) const {
            return batch_index != other.batch_index;
        }

        Iterator& operator++() {
            batch_index++;
            return *this;
        }

        Iterator operator++(int) {
            Iterator tmp = *this;
            batch_index++;
            return tmp;
        }

        Batch<DType, LType> operator*() {
            return dataloader->get_batch(batch_index);
        }
    };
    // END of Iterator

    Batch<DType, LType> get_batch(int batch_index) {
        if (batch_index >= nbatch) {
            throw std::out_of_range("Batch index out of range");
        }

        int start_index = batch_index * batch_size;
        int end_index = std::min(start_index + batch_size, ptr_dataset->len());

        if (batch_index == nbatch - 1 && !drop_last) {
            end_index = ptr_dataset->len();
        }

        if (start_index >= ptr_dataset->len() || end_index > ptr_dataset->len()) {
            throw std::out_of_range("Batch index out of range");
        }

        xt::svector<unsigned long> data_shape = ptr_dataset->get_data_shape();
        xt::svector<unsigned long> label_shape = ptr_dataset->get_label_shape();

        data_shape[0] = end_index - start_index;
        if (!label_shape.empty()) {
            label_shape[0] = end_index - start_index;
        }

        xt::xarray<DType> batch_data = xt::empty<DType>(data_shape);
        xt::xarray<LType> batch_label;

        if (!label_shape.empty()) {
            batch_label = xt::empty<LType>(label_shape);
        }

        for (int i = start_index; i < end_index; ++i) {
            DataLabel<DType, LType> data_label = ptr_dataset->getitem(item_indices(i));

            xt::view(batch_data, i - start_index, xt::all()) = data_label.getData();
            if (!label_shape.empty()) {
                xt::view(batch_label, i - start_index, xt::all()) = data_label.getLabel();
            }
        }
        return Batch<DType, LType>(batch_data, batch_label);
    }
    /////////////////////////////////////////////////////////////////////////
    // The section for supporting the iteration and for-each to DataLoader //
    /// END: Section                                                       //
    /////////////////////////////////////////////////////////////////////////
};

#endif /* DATALOADER_H */