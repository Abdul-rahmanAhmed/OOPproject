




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

    /* file: ReadingList.H
       class:Reading List */
       
#ifndef READINGLIST_H
#define READINGLIST_H
#include <iostream>
#include <string>
#include "Book.h"
#include "Member.h"
using namespace std;

// <<Container>> : a Member's named list of Books.
// Aggregation: the list stores POINTERS to Books but does not own them,
// so the destructor frees only the pointer array, never the Books.
class ReadingList {
private:
    int    listId;
    string listName;
    Member*owner;
    Book** books;
    int    bookCount;
    int    bookCapacity;

    void grow();   // doubles the capacity

public:
    // Constructors 
    ReadingList();
    ReadingList(int id, const string& name, Member* owner);
    ReadingList(const ReadingList& other);               // deep copy of pointer array
    ~ReadingList();
    ReadingList& operator=(const ReadingList& other);

    // Operations
    bool addBook(Book* b);
    bool removeBook(Book* b);
    ReadingList& operator+=(Book* b);
    ReadingList& operator-=(Book* b);
    bool contains(const Book* b) const;

    friend ostream& operator<<(ostream& os, const ReadingList& rl);

    // Getters / setters
    int         getListId() const       { return listId; }
    string getListName() const     { return listName; }
    Member*     getOwner() const        { return owner; }
    int         getBookCount() const    { return bookCount; }
    int         getBookCapacity() const { return bookCapacity; }
    void        setListName(const string& name) { listName = name; }
};

#endif // READINGLIST_H