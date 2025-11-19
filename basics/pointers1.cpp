#include<iostream>

int main(){
    int *var = new int;
    *var = 10;
    std::cout<<var<<" "<<*var<<"\n";
    delete var;
    std::cout<<var<<" "<<*var<<"\n";
    var = nullptr;
    std::cout<<var<<" "<<*var<<"\n";
}