#include "Library.h"
#include <iostream>
using namespace std;

void Library::addBook(Book book) {
    books.push_back(book);
}

void Library::removeBook(int bookId) {
    for (int i = 0; i < books.size(); i++) {
        if (books[i].getId() == bookId) {
            books.erase(books.begin() + i);
            cout << "Book removed successfully\n";
            return;
        }
    }
    cout << "Book not found\n";
}

void Library::addUser(User user) {
    users.push_back(user);
}

Book* Library::searchBookById(int bookId) {
    for (int i = 0; i < books.size(); i++) {
        if (books[i].getId() == bookId)
            return &books[i];
    }
    return nullptr;
}

User* Library::searchUserById(int userId) {
    for (int i = 0; i < users.size(); i++) {
        if (users[i].getId() == userId)
            return &users[i];
    }
    return nullptr;
}

void Library::borrowBook(int userId, int bookId) {
    Book* book = searchBookById(bookId);
    User* user = searchUserById(userId);

    if (book && user && book->available()) {
        book->borrowBook();
        user->borrowBook(bookId);
        cout << "Book borrowed successfully\n";
    } else {
        cout << "Borrowing failed\n";
    }
}

void Library::returnBook(int userId, int bookId) {
    Book* book = searchBookById(bookId);
    User* user = searchUserById(userId);

    if (book && user) {
        book->returnBook();
        user->returnBook(bookId);
        cout << "Book returned successfully\n";
    } else {
        cout << "Return failed\n";
    }
}
