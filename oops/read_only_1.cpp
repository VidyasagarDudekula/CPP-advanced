#include<iostream>

class Example{
public:
    std::string bookName;
    mutable int counter;
    Example(std::string book_name){
        this->counter = 0;
        this->bookName = book_name;
    }
    void printBookName() const{
        this->counter+=1;
        std::cout<<"Name of the Book:- "<<this->bookName<<"\n";
    }
    void printCount() const{
        std::cout<<"Number of times:- "<<this->counter<<"\n";
    }
};

int main(){
    Example temp = Example("God of Thunder");
    temp.printBookName();
    temp.printCount();
    temp.printBookName();
    temp.printCount();
    return 0;
}