#include <iostream>
#include "MyLibrary.h"

int main() {
    // create the library
    MyLibrary library;

    // add books to the library
    std::cout << "--- Adding Books ---" << std::endl;
    library.addBook("Norwegian Wood", "Haruki Murakami", "001");
    library.addBook("The Vegetarian", "Han Kang", "002");
    library.addBook("Lolita", "Vladimir Nabokov", "003");
    library.addBook("The DevOps Handbook", "Gene Kim", "004");
    library.addBook("Earthlings", "Sayaka Murata", "005");
    library.addBook("Hooked", "Nir Eyal", "006");
    library.addBook("Coding for Dummies", "Nikhil Abraham", "007");

    // register members
    std::cout << "\n--- Registering Members ---" << std::endl;
    RegularMember johnny("Johnny", 1);
    PremiumMember cinderella("Cinderella", 2);
    library.addMember(&johnny);
    library.addMember(&cinderella);

    // Johnny (regular) borrows books (limit = 3)
    std::cout << "\n--- Johnny Borrows Books ---" << std::endl;
    library.borrowBook(1, "001");  // Norwegian Wood
    library.borrowBook(1, "003");  // Lolita
    library.borrowBook(1, "007");  // Coding for Dummies
    library.borrowBook(1, "005");  // Earthlings (should fail)

    // Cinderella (premium) borrows books (limit = 5)
    std::cout << "\n--- Cinderella Borrows Books ---" << std::endl;
    library.borrowBook(2, "002");  // The Vegetarian
    library.borrowBook(2, "004");  // The DevOps Handbook
    library.borrowBook(2, "005");  // Earthlings

    // Cinderella tries to return a book she doesn't have (Lolita)
    std::cout << "\n--- Cinderella Returns a Book She Doesn't Have ---" << std::endl;
    library.returnBook(2, "003");   

    // Johnny returns a book (Norwegian Wood)
    std::cout << "\n--- Johnny Returns a Book ---" << std::endl;
    library.returnBook(1, "001");  

    // Johnny can borrow again now (Earthlings) 
    std::cout << "\n--- Johnny Borrows Again ---" << std::endl;
    library.borrowBook(1, "005");  // should work now, but logical error since Cinderella already has borrowed it

    std::cout << "\n--- Done ---" << std::endl;
    return 0;
}