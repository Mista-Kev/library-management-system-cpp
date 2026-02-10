#ifndef BOOK_H
#define BOOK_H

#include <string>

class Book {
    private:
        std::string title;
        std::string author;
        std::string isbn;

    public:
        Book(std::string title, std::string author, std::string isbn);
        
        std::string getTitle() const;
        std::string getAuthor() const;
        std::string getIsbn() const;

        void setTitle(std::string title);
        void setAuthor(std::string author);
        void setIsbn(std::string isbn);
};

#endif