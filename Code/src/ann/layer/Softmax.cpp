/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.cc to edit this template
 */

/* 
 * File:   Softmax.cpp
 * Author: ltsach
 * 
 * Created on August 25, 2024, 2:46 PM
 */

#include "layer/Softmax.h"
#include "ann/functions.h"
#include "sformat/fmt_lib.h"
#include <filesystem> //require C++17
namespace fs = std::filesystem;

Softmax::Softmax(int axis, string name): m_nAxis(axis) {
    if(trim(name).size() != 0) m_sName = name;
    else m_sName = "Softmax_" + to_string(++m_unLayer_idx);
}

Softmax::Softmax(const Softmax& orig) {
}

Softmax::~Softmax() {
}

xt::xarray<double> Softmax::forward(xt::xarray<double> X) {
     X = softmax(X, 1);
     this->m_aCached_Y = X;
    return X;
    
}
xt::xarray<double> Softmax::backward(xt::xarray<double> DY) {
    //YOUR CODE IS HERE
    double_tensor Y = m_aCached_Y;
    double_tensor DX = xt::zeros<double>(Y.shape());
     if (Y.dimension() == 1 && DY.dimension() == 1){
        DX = xt::linalg::tensordot((xt::diag(Y) - xt::linalg::outer(Y, xt::transpose(Y))), DY, {DY.dimension() - 1}, {0});
    }
    else {
     for (int i = 0; i < Y.shape()[0]; ++i){
        
        double_tensor DYi = xt::view(DY, i, xt::all());
        double_tensor Yi = xt::view(Y, i, xt::all());
        double_tensor DXi = xt::linalg::tensordot((xt::diag(Yi) -xt::linalg::outer(Yi, xt::transpose(Yi))), DYi, {DY.dimension() - 1}, {0});
        xt::view(DX, i, xt::all()) = DXi;
     }
    }
    return DX;
}

string Softmax::get_desc(){
    string desc = fmt::format("{:<10s}, {:<15s}: {:4d}",
                    "Softmax", this->getname(), m_nAxis);
    return desc;
}
