#include<iostream>

int main(){
    int arr[] = {9, 5, 6 ,7};
    int arr1[4] = {9, 10, 11, 12};
    int arr2[5] = {10, 10, 5};
    std::cout<<sizeof(arr)<<"\n"<<sizeof(arr1)<<"\n"<<sizeof(arr2)<<"\n";
    std::cout<<"Array size:- "<<sizeof(arr2)/sizeof(arr2[0])<<"\n";
    return 0;
}