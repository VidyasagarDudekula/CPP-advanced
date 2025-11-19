#include<iostream>

void someFunction() {
    std::cout<<"someFunction() called"<<"\n";
    return;
}

class Example{
public:
    int val;
    static int can_change;
    Example(){
        this->val = 0;
    }
    void someFunction() const{
        std::cout<<"Just for fun, val is :- "<<this->val<<"\n";
        std::cout<<"This can change:-"<<can_change<<"\n";
        can_change+=1;
        return;
    }
};
int Example::can_change = 0;

int main(){
    someFunction();
    Example temp;
    temp.someFunction();
    temp.someFunction();
    temp.someFunction();
    return 0;
}