#include<vector>
#include<string>

extern double LibraryBudget;

class Library{
    std::vector<std::string> bookList;
    static int totalBorrowedBooks;
    mutable int reservedCount;
    mutable std::vector<std::string> reservedBooks;
public:
    void addBook(std::string title, double bookCost);
    bool borrowBook(std::string title);
    void listBooks();
    int getTotalBorrowedBooks();
    void reserveBook(std::string title) const;
    Library();
};