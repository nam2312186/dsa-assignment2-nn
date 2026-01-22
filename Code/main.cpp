#include <iostream>
#include <iomanip>
#include <sstream>
#include <string>
using namespace std;

#include <filesystem> //require C++17
namespace fs = std::filesystem;

#include "include/list/listheader.h"
#include "include/sformat/fmt_lib.h"

// #include "include/tensor/xtensor_lib.h"
// #include "include/ann/annheader.h"
// #include "include/loader/dataset.h"
// #include "include/loader/dataloader.h"
// #include "include/ann/config/Config.h"
// #include "include/ann/dataset/DSFactory.h"
// #include "include/ann/optim/Adagrad.h"
// #include "include/ann/optim/Adam.h"
// #include "include/ann/modelzoo/twoclasses.h"
// #include "include/ann/modelzoo/threeclasses.h"



// #include "tensor/xtensor_lib.h"
// #include "ann/annheader.h"
// #include "loader/dataset.h"
// #include "loader/dataloader.h"
// #include "config/Config.h"
// #include "dataset/DSFactory.h"
// #include "optim/Adagrad.h"
// #include "optim/Adam.h"
// #include "modelzoo/twoclasses.h"
// #include "modelzoo/threeclasses.h"

//
#include"demo/list/DLinkedListDemo.h"
#include"demo/list/XArrayListDemo.h"

// #include"demo/loader/DataLoaderDemo.h"
#include"demo/heap/HeapDemo.h"
#include"demo/hash/xMapDemo.h"
// #include"demo/sample_testcase.h"

#include"demo/hash/unit_test.cpp"
#include"demo/heap/unit_test.cpp"
int main(int argc, char** argv) {\


    //dataloader:
    // case_data_wo_label_1();
    // case_data_wi_label_1();
    // case_batch_larger_nsamples();
    
    //Classification:
    // twoclasses_classification();
    //threeclasses_classification();

//    xlistDemo1();
//     cout<<"anotherHeap:"<<endl;
//     anotherHeap();
//     cout<<"\n simpleMinHeap:"<<endl;
//     simpleMinHeap();
//     // cout<<"\n HeapDemo1:"<<endl;
//     heapDemo1();
//     cout<<"\n HeapDemo2:"<<endl;
//     heapDemo2();
//     cout<<"\n HeapDemo3:"<<endl;
//     heapDemo3();
   
  cout<<"simpleMap()"<<endl;
  simpleMap();
    cout<<"hashDemo1:"<<endl;
    hashDemo1();
    cout<<"hashDemo2:"<<endl;
    hashDemo2();
   cout<<"Hashdemo3:"<<endl;
   hashDemo3();
    cout<<"\n Hashdemo4:"<<endl;
   hashDemo4();
    cout<<"\n Hashdemo5:"<<endl;
    hashDemo5();
    cout<<"\n Hashdemo6:"<<endl;
    hashDemo6();
    cout<<"\n Hashdemo7:"<<endl;
    hashDemo7();   
    cout<<"\n countryDemo:"<<endl;
    countryDemo() ;

//     cout<<"dlistDemo1:"<<endl;
// dlistDemo1();
// cout<<"dlistDemo2:"<<endl;
// dlistDemo2();
// cout<<"dlistDemo3:"<<endl;
// dlistDemo3();
// cout<<"dlistDemo4:"<<endl;
// dlistDemo4();
// cout<<"dlistDemo5:"<<endl;
// dlistDemo5();
// cout<<"dlistDemo6:"<<endl;
// dlistDemo6();

// cout<<"xlistDemo1:"<<endl;
// xlistDemo1();
// cout<<"xlistDemo2:"<<endl;
// xlistDemo2();
// cout<<"xlistDemo3:"<<endl;
// xlistDemo3();
// cout<<"xlistDemo4:"<<endl;
// xlistDemo4();

//test hash
// //     UNIT_TEST_Hash hashTester;
    
// //     std::vector<std::string> hashTestsToRun;
   

// //     // Chỉ định các test hash cần chạy từ 1 đến 30
// //     for (int i = 1; i <= 30; ++i) {
        
// //             std::stringstream ss;
// //             ss << "hash" << std::setw(2) << std::setfill('0') << i;
// //             hashTestsToRun.push_back(ss.str());
        
// //     }
// //     // Chạy các test hash được chỉ định
// //     for (const auto& testName : hashTestsToRun) {
// //         auto it = UNIT_TEST_Hash::TESTS.find(testName);
// //         if (it != UNIT_TEST_Hash::TESTS.end()) {
// //             bool result = (hashTester.*(it->second))();
// //             std::cout << (result ? hashTester.green : hashTester.red) << testName << ": " << (result ? "PASSED" : "FAILED") << hashTester.reset << std::endl;
// //         } else {
// //             std::cout << "Test " << testName << " not found." << std::endl;
// //         }
// //     }

//Test heap
// //     UNIT_TEST_Heap heapTester;
// //     std::vector<std::string> heapTestsToRun;
// //     // Chỉ định các test heap cần chạy từ 1 đến 30
// //     for (int i = 1; i <= 30; ++i) {
// //         if (i != 00&&i!=00&&i!=00) {
// //             std::stringstream ss;
// //             ss << "heap" << std::setw(2) << std::setfill('0') << i;
// //             heapTestsToRun.push_back(ss.str());
// //         }
// //     }

    

// //     // Chạy các test heap được chỉ định
// //     for (const auto& testName : heapTestsToRun) {
// //         auto it = UNIT_TEST_Heap::TESTS.find(testName);
// //         if (it != UNIT_TEST_Heap::TESTS.end()) {
// //             bool result = (heapTester.*(it->second))();
// //             std::cout << (result ? heapTester.green : heapTester.red) << testName << ": " << (result ? "PASSED" : "FAILED") << heapTester.reset << std::endl;
// //         } else {
// //             std::cout << "Test " << testName << " not found." << std::endl;
// //         }
// //     }
    return 0;
}

// #include <iostream>
// #include "demo/heap/HeapDemo.h"
// #include "include/heap/Heap.h"
// #include "include/heap/IHeap.h"

// #include "demo/hash/xMapDemo.h"
// #include "include/hash/IMap.h"
// #include "include/hash/xMap.h"

// // g++ -Iinclude -Isrc -std=c++17 main.cpp -o main 

// using namespace std;

// int main(){
//     // heapDemo1();
//     // heapDemo2();
//     // heapDemo3();
//     //simpleMap();
//     // hashDemo1();
//     // hashDemo2();
//     // hashDemo3();
//     // hashDemo4();
//     // hashDemo5();
//     hashDemo6();
//     // hashDemo7();
//     // countryDemo();
//     simpleMap();
    

// }




//g++ -Iinclude -Isrc -Idemo -Iinclude/tensor -Iinclude/ann -Iinclude/loader  -std=c++17 main.cpp -o main    
//g++ -std=c++17 -Iinclude -Iinclude/ann -Iinclude/tensor -Iinclude/sformat -Idemo -Isrc -o main main.cpp .\src\ann\config\*.cpp .\src\ann\dataset\*.cpp .\src\ann\layer\*.cpp .\src\ann\loss\*.cpp .\src\ann\metrics\*.cpp .\src\ann\model\*.cpp .\src\ann\optim\*.cpp .\src\ann\functions.cpp .\src\tensor\xtensor_lib.cpp
// #include <iostream>
// #include <iomanip>
// #include <sstream>
// #include <string>
// using namespace std;

// #include <filesystem> //require C++17
// namespace fs = std::filesystem;

// #include "list/listheader.h"
// #include "sformat/fmt_lib.h"
// #include "tensor/xtensor_lib.h"
// #include "ann/annheader.h"
// #include "loader/dataset.h"
// #include "loader/dataloader.h"
// #include "config/Config.h"
// #include "dataset/DSFactory.h"
// #include "optim/Adagrad.h"
// #include "optim/Adam.h"
// #include "modelzoo/twoclasses.h"
// #include "modelzoo/threeclasses.h"


// int main(int argc, char** argv) {
//     //dataloader:
//     //case_data_wo_label_1();
//     //case_data_wi_label_1();
//     //case_batch_larger_nsamples();
    
//     //Classification:
//     twoclasses_classification();
//     // threeclasses_classification();
 
//     return 0;
// }