# Data Structures & Algorithms - Assignment 2

Bài tập lớn môn Cấu trúc Dữ liệu và Giải thuật - Năm 2, Đại học

## 📋 Mô tả

Dự án triển khai các cấu trúc dữ liệu cơ bản và ứng dụng vào bài toán phân loại sử dụng Mạng Neural nhân tạo (ANN).

## 🔧 Cấu trúc dữ liệu

- **List**: `DLinkedList<T>`, `XArrayList<T>`
- **Heap**: Min/Max Heap với heapify
- **Hash Map**: `xMap<K,V>` với collision handling
- **Graph**: Directed/Undirected Graph
- **Tree**: BST, AVL Tree
- **Stack & Queue**

## 🧠 Neural Network Framework

- **Layers**: Fully Connected, ReLU, Sigmoid, Tanh, Softmax
- **Loss**: Cross Entropy
- **Optimizers**: SGD, Adam, Adagrad
- **Model**: MLP Classifier

## 🚀 Build & Run

```bash
# Build dự án
make

# Chạy chương trình
./main

# Xóa build files
make clean
```

## 📊 Datasets

- 2-class classification
- 3-class classification
- Pre-trained models có sẵn trong `models/`

## 📂 Cấu trúc thư mục

```
Code/
├── include/        # Header files
├── src/           # Source code
├── demo/          # Demo & unit tests
├── datasets/      # Training & test data
└── models/        # Pre-trained models
```

## 🛠️ Yêu cầu

- C++17 trở lên
- g++ compiler
- Make

## 📖 Tài liệu

Xem chi tiết trong `Spec/V1.0/Assignment2-vn.pdf`
