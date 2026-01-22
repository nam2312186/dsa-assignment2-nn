/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.cc to edit this template
 */

/* 
 * File:   CrossEntropy.cpp
 * Author: ltsach
 * 
 * Created on August 25, 2024, 2:47 PM
 */

#include "loss/CrossEntropy.h"
#include "ann/functions.h"

CrossEntropy::CrossEntropy(LossReduction reduction): ILossLayer(reduction){
    
}

CrossEntropy::CrossEntropy(const CrossEntropy& orig):
ILossLayer(orig){
}

CrossEntropy::~CrossEntropy() {
}

double CrossEntropy::forward(xt::xarray<double> X, xt::xarray<double> t){
    //YOUR CODE IS HERE
    m_aCached_Ypred = X;
    m_aYtarget = t;
    int mnClasses;
    int nsamples = X.shape()[0];
    xt::xarray<double> logYpred = xt::log(X + 1e-7);
    xt::xarray<double> R = -t * logYpred;
    R = xt::sum(R, -1);
 
    xt::xarray<double>  sum = xt::sum(R);
     if(this->m_eReduction == REDUCE_MEAN)
         mnClasses = nsamples;
     else 
         mnClasses = 1;
         
     return (sum/mnClasses)[0];
}
xt::xarray<double> CrossEntropy::backward() {
    //YOUR CODE IS HERE
    // auto EPSILON = 1e-7;
    int nsamples = m_aCached_Ypred.shape()[0];
    return (-1.0/nsamples) * (this->m_aYtarget /(1e-7 + m_aCached_Ypred));
}