#include<iostream>
#include "Counter.hpp"

int externCounter = 0;

void incrementStaticCounter(){
    static int staticCounter = 0;
    staticCounter ++;
    std::cout<<"Static counter: "<<staticCounter<<"\n";
}

void incrementAutoCounter(){
    auto autoCounter = 10;
    std::cout<<"Auto Counter: "<<autoCounter<<"\n";
}