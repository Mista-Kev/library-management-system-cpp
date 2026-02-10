#include "Member.h"

// Base Member Constructor
Member::Member(std::string name, int memberId, int maxBooks) {
    this->name = name;
    this->memberId = memberId;
    this->maxBooks = maxBooks;
}

// Getters
std::string Member::getName() const {
    return name;
}

int Member::getMemberId() const {
    return memberId;
}

std::vector<Book*> Member::getBorrowedBooks() const {
    return borrowedBooks;
}

// borrow a book
bool Member::borrowBook(Book* book) { // pointer to the book object
    if (borrowedBooks.size() >= maxBooks) {
        return false;
    }
    borrowedBooks.push_back(book); // like append in python
    return true;
}

// return a book
bool Member::returnBook(Book* book) {
    for (int i = 0; i < borrowedBooks.size(); i++) {
        if (borrowedBooks[i] == book) {
            borrowedBooks.erase(borrowedBooks.begin() + i);
            return true;
        }
    }
    return false;
}

// RegularMember constructor passes 3 as maxBooks
RegularMember::RegularMember(std::string name, int memberId)
    : Member(name, memberId, 3) {}

// PremiumMember constructor passes 5
PremiumMember::PremiumMember(std::string name, int memberId)
    : Member(name, memberId, 5) {}