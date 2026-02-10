#include <iostream>
#include "MyLibrary.h"

// helper function to find a member by their ID
Member* MyLibrary::findMemberById(int memberId) const {
    for (Member* member : members) {
        if (member->getMemberId() == memberId) {
            return member;
        }
    }
    return nullptr;
}

void MyLibrary::addMember(Member* member) {
    members.push_back(member);
    std::cout << "Member registered: " << member->getName() << std::endl;
}

void MyLibrary::addBook(std::string title, std::string author, std::string isbn) {
    Book* book = new Book(title, author, isbn);
    bookRepo.addBook(book);
    std::cout << "Book added: " << title << std::endl;
}

// borrow a book from the lib
bool MyLibrary::borrowBook(int memberId, std::string isbn) {
    // check if member exists
    Member* member = findMemberById(memberId);
    if (member == nullptr) {
        return false;
    }

    // check if book exists
    Book* book = bookRepo.findByIsbn(isbn);
    if (book == nullptr) {
        return false;
    }

    // try to borrow (check if members can still borrow books)
    if (member->borrowBook(book)) {
        std::cout << member->getName() << " borrowed: " << book->getTitle() << std::endl;
        return true;
    } else {
        std::cout << member->getName() << " has reached their borrow limit." << std::endl;
        return false;
    }
}

// return a book to the library
bool MyLibrary::returnBook(int memberId, std::string isbn) {
    // check if member exists
    Member* member = findMemberById(memberId);
    if (member == nullptr) {
        return false;
    }

    // check if book exists
    Book* book = bookRepo.findByIsbn(isbn);
    if (book == nullptr) {
        return false;
    }

    // try to return (check if member actually has this book)
    if (member->returnBook(book)) {
        std::cout << member->getName() << " returned: " << book->getTitle() << std::endl;
        return true;
    } else {
        std::cout << member->getName() << " doesn't have this book." << std::endl;
        return false;
    }
}
