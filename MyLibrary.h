#ifndef MY_LIBRARY_H
#define MY_LIBRARY_H

#include "AbstractLibrary.h"
#include "BookRepository.h"
#include "Member.h"

class MyLibrary: public AbstractLibrary {
    private:
        BookRepository bookRepo;
        std::vector<Member*> members;

        Member* findMemberById(int memberId) const;

    public:
        void addMember(Member* member);
        void addBook(std::string title, std::string author, std::string isbn) override; // implementing the pure virtual function from AbstractLibrary
        bool borrowBook(int memberId, std::string isbn) override;
        bool returnBook(int memberId, std::string isbn) override;
};

#endif