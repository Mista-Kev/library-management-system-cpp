#ifndef MEMBER_H
#define MEMBER_H

#include <string>
#include <vector>
#include "Book.h"

class Member {
    private:
        std::string name;
        int memberId;

    protected:
        // class and children can see it and maxBooks to differentiate between regular and premium members
        int maxBooks;
        std::vector<Book*> borrowedBooks;

    public:
        Member(std::string name, int memberId, int maxBooks);

        std::string getName() const;
        int getMemberId() const;
        std::vector<Book*> getBorrowedBooks() const;

        void setName(std::string name); // Set the name of the member
        void setMemberId(int memberId); // Set the member ID
        void setMaxBooksBorrowed(int maxBooks); // Set the maximum number of books borrowed

        bool borrowBook(Book* book); // borrow a book from the lib
        bool returnBook(Book* book); // return a book to the lib
};

// Inherits everything from Member
class RegularMember: public Member {
    public:
        RegularMember(std::string name, int memberId);
};

// same here
class PremiumMember: public Member {
    public:
        PremiumMember(std::string name, int memberId);
};

#endif
