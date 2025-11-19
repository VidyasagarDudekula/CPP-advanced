#include<iostream>
#include "library.hpp"


int Library::totalBorrowedBooks = 0;

Library::Library(){
    Library::reservedCount = 0;
}

void Library::listBooks(){
    for(int i=0; i<this->bookList.size(); i+=1){
        std::cout<<this->bookList[i]<<"\n";
    }
    return;
}

void Library::addBook(std::string title, double bookCost){
    if(this->bookList.size()<100 && LibraryBudget>=bookCost){
        LibraryBudget -= bookCost;
        this->bookList.push_back(title);
    }
    else std::cout<<"Library is full!"<<"\n";
}

bool removeElement(std::vector<std::string> &bookList, std::string title){
    for(int i=0; i<bookList.size(); i+=1){
        if(bookList[i]==title){
            bookList.erase(bookList.begin()+i);
            return true;
        }
    }
    return false;
}

bool check(const std::vector<std::string> &bookList, std::string title){
    for(int i=0; i<bookList.size(); i+=1){
        if(bookList[i]==title){
            return true;
        }
    }
    return false;
}

bool Library::borrowBook(std::string title){
    if(removeElement(this->bookList, title)){
        std::cout<<"Book borrowed!\n";
        Library::totalBorrowedBooks+=1;
        return true;
    }
    std::cout<<"Book not found!"<<"\n";
    return false;
}

int Library::getTotalBorrowedBooks(){
    return Library::totalBorrowedBooks;
}

void Library::reserveBook(const std::string title) const{
    if(check(this->bookList, title)==true && !check(this->reservedBooks, title)){
        this->reservedCount +=1;
        this->reservedBooks.push_back(title);
        std::cout<<"Book reserved: "<<title<<"\n";
        std::cout<<"Reserved book count: "<<this->reservedCount<<"\n";
        return;
    }
    std::cout<<"Book not reserved!\n";
}