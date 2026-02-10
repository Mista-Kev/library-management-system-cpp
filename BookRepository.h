#ifndef BOOK_REPOSITORY_H
#define BOOK_REPOSITORY_H

#include "Book.h"
#include <vector>

class BookRepository {
    private:
        std::vector<Book*> books; // holds list of pointers to Book objects
    
    public:
        void addBook(Book* book); // allows modifying the books list (adding a book)
        Book* findByIsbn(std::string isbn) const;
        std::vector<Book*> getAllBooks() const; // only returns the list of books
};

#endif