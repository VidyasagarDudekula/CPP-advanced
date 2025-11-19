#include <iostream>

int main(){
    int var=10;
    int *var_pointer = &var;
    std::cout<<var_pointer<<"\n";
    std::cout<<&var<<"\n";
    std::cout<<*var_pointer<<"\n";
    return 0;
}