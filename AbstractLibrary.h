#ifndef ABSTRACT_LIBRARY_H
#define ABSTRACT_LIBRARY_H

#include "Member.h"
#include "Book.h"

class AbstractLibrary {
    public: // pure virtual functions, has to be implemented in the child classes
    virtual void addBook(std::string title, std::string author, std::string isbn) = 0;
    virtual bool borrowBook(int memberId, std::string isbn) = 0;
    virtual bool returnBook(int memberId, std::string isbn) = 0;
    virtual ~AbstractLibrary() {} // virtual destructor
};

#endif