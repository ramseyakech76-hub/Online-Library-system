#include "Book.h"

Book::Book(int id, string t, string a) {
    bookId = id;
    title = t;
    author = a;
    isAvailable = true;
}

int Book::getId() {
    return bookId;
}

string Book::getTitle() {
    return title;
}

string Book::getAuthor() {
    return author;
}

bool Book::available() {
    return isAvailable;
}

void Book::borrowBook() {
    isAvailable = false;
}

void Book::returnBook() {
    isAvailable = true;
}

