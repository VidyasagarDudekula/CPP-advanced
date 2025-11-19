#include<iostream>
#include "Counter.hpp"

int main(){
    std::cout<<"Demonstrating static counter:"<<"\n";
    incrementStaticCounter();
    incrementStaticCounter();

    std::cout<<"Demonstrating auto Counter: \n";
    incrementAutoCounter();
    incrementAutoCounter();

    externCounter = 100;
    std::cout<<"Demonstrating Extern counter: \n";
    std::cout<<"Extern Counter Value: "<<externCounter<<"\n";

    return 0;
}