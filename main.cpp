#include <iostream>
#include "Library.h"
using namespace std;

int main() {
    Library lib;

    // Add books
    lib.addBook(Book(1, "C++ Programming", "Bjarne Stroustrup"));
    lib.addBook(Book(2, "Clean Code", "Robert Martin"));

    // Add users
    lib.addUser(User(101, "Ramsey"));
    lib.addUser(User(102, "Alice"));

    // Positive test
    lib.borrowBook(101, 1);

    // Negative test (book already borrowed)
    lib.borrowBook(102, 1);

    // Return book
    lib.returnBook(101, 1);

    // Borrow again
    lib.borrowBook(102, 1);

    // Remove book
    lib.removeBook(2);

    return 0;
}
