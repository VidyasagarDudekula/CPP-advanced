#include<iostream>
#include "library.hpp"

double LibraryBudget = 5000.0;

int main(){
    std::cout<<"Current library budget is: "<<LibraryBudget<<"\n";
    Library myLibrary;
    myLibrary.addBook("the Great Gasby", 300);
    myLibrary.addBook("1984", 400);
    myLibrary.addBook("To Kill a Mockingbird", 350);
    myLibrary.listBooks();
    myLibrary.borrowBook("To Kill a Mockingbird");
    myLibrary.getTotalBorrowedBooks();
    return 0;
}