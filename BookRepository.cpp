#include "BookRepository.h"

void BookRepository::addBook(Book* book) {
    books.push_back(book);
}

Book* BookRepository::findByIsbn(std::string isbn) const {
    for (Book* book : books) {
        if (book->getIsbn() == isbn) {
            return book;
        }
    }
    return nullptr;
}

std::vector<Book*> BookRepository::getAllBooks() const {
    return books;
}