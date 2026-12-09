/* Abdulrahman Ahmed Mohamed Ramzy
    20256095
    Mostafa Gamal Attia El-Ashkar
    20255034
    Ziad Ahmed Reda
    20256077
    Youssef Hassan El-Maghraby
    20256050
    Abdallah Aly Ahmed Yassin
    20257008 */
     
    /*File:ReadingList.cpp 
      Class: Reading List */

#include "ReadingList.h"
using namespace std;

static const int INITIAL_CAPACITY = 2;

// ---------- Constructors / destructor ----------

ReadingList::ReadingList()
    : listId(0), listName(""), owner(nullptr),
      books(new Book*[INITIAL_CAPACITY]), bookCount(0),
      bookCapacity(INITIAL_CAPACITY) {}

ReadingList::ReadingList(int id, const string& name, Member* owner)
    : listId(id), listName(name), owner(owner),
      books(new Book*[INITIAL_CAPACITY]), bookCount(0),
      bookCapacity(INITIAL_CAPACITY) {}

ReadingList::ReadingList(const ReadingList& other)
    : listId(other.listId), listName(other.listName), owner(other.owner),
      books(new Book*[other.bookCapacity]), bookCount(other.bookCount),
      bookCapacity(other.bookCapacity) {
    for (int i = 0; i < bookCount; ++i)
        books[i] = other.books[i];          // share the Books, copy the pointers
}

ReadingList::~ReadingList() {
    delete[] books;                         // Books themselves belong to LibrarySystem
}

ReadingList& ReadingList::operator=(const ReadingList& other) {
    if (this == &other) return *this;       // self-assignment guard

    Book** newBooks = new Book*[other.bookCapacity];
    for (int i = 0; i < other.bookCount; ++i)
        newBooks[i] = other.books[i];

    delete[] books;
    books        = newBooks;
    listId       = other.listId;
    listName     = other.listName;
    owner        = other.owner;
    bookCount    = other.bookCount;
    bookCapacity = other.bookCapacity;
    return *this;
}

// ---------- Helpers ----------

void ReadingList::grow() {
    int newCap = bookCapacity * 2;
    Book** bigger = new Book*[newCap];
    for (int i = 0; i < bookCount; ++i)
        bigger[i] = books[i];
    delete[] books;
    books = bigger;
    bookCapacity = newCap;
}

// ---------- Operations ----------

bool ReadingList::contains(const Book* b) const {
    for (int i = 0; i < bookCount; ++i)
        if (books[i] == b) return true;
    return false;
}

bool ReadingList::addBook(Book* b) {
    if (b == nullptr || contains(b)) return false;   // no nulls, no duplicates
    if (bookCount == bookCapacity) grow();
    books[bookCount++] = b;
    return true;
}

bool ReadingList::removeBook(Book* b) {
    for (int i = 0; i < bookCount; ++i) {
        if (books[i] == b) {
            for (int j = i; j < bookCount - 1; ++j)  // shift left
                books[j] = books[j + 1];
            --bookCount;
            return true;
        }
    }
    return false;
}

ReadingList& ReadingList::operator+=(Book* b) { addBook(b);    return *this; }
ReadingList& ReadingList::operator-=(Book* b) { removeBook(b); return *this; }

// ---------- Output ----------

ostream& operator<<(ostream& os, const ReadingList& rl) {
    os << "Reading List #" << rl.listId << " \"" << rl.listName << "\"";
    if (rl.owner) os << " (owner: " << rl.owner->getName() << ")";
    os << " - " << rl.bookCount << "/" << rl.bookCapacity << " books\n";

    if (rl.bookCount == 0) {
        os << "  (empty)\n";
        return os;
    }
    for (int i = 0; i < rl.bookCount; ++i) {
        const Book* b = rl.books[i];
        os << "  " << (i + 1) << ". " << b->getTitle() << " by " << b->getAuthor()
           << " [" << toString(b->getCategory()) << ", " << toString(b->getFormat()) << "]\n";
    }
    return os;
}
