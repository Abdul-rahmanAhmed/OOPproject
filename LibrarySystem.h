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
// ============================================================================
// File: LibrarySystem.h
// Class: LibrarySystem
// Role: Controller class declaration. Owns all dynamic arrays and
//       objects (Members, FacultyMembers, Books, ReadingLists, and
//       Borrowings) and enforces all library business rules (R1-R10).
// ============================================================================

#ifndef LIBRARYSYSTEM_H
#define LIBRARYSYSTEM_H

#include <iostream>
#include <string>
#include "Enums.h"
#include "Member.h"
#include "FacultyMember.h"
#include "Book.h"
#include "Borrowing.h"
#include "ReadingList.h"

using namespace std;

class LibrarySystem {
private:
    static const int MAX_MEMBERS = 100;
    static const int MAX_BOOKS = 50;
    static const int MAX_LISTS = 100;
    static const int MAX_BORROWINGS = 300;

    // Owned dynamic pointer arrays
    Member** members;
    Book** books;
    ReadingList** readingLists;
    Borrowing** borrowings;

    // Active element counters
    int memberCount;
    int bookCount;
    int listCount;
    int borrowingCount;

    // Auto-incrementing ID generators (Rule C1)
    int nextMemberId;
    int nextBookId;
    int nextListId;
    int nextBorrowingId;

    // Helper to invoke polymorphic displayInfo() via base User* pointer
    void printUserInfo(const User* user) const;

public:
    // Allocates fixed-capacity arrays and seeds initial sample books
    LibrarySystem();

    // Frees all owned objects and deallocates dynamic arrays
    ~LibrarySystem();

    // Finder methods (return nullptr if ID is not found)
    Member* findMember(int id) const;
    Book* findBook(int id) const;
    Borrowing* findBorrowing(int id) const;
    ReadingList* findReadingList(int id) const;

    // Menu actions
    void registerMember();
    void viewBooks() const;
    void createReadingList();
    void addBookToList();
    void removeBookFromList();
    void viewReadingLists() const;
    void borrowBook();
    void returnBook();
    void viewBorrowings() const;
    void displayAllMembers() const;

    // Checks if a member currently holds an ACTIVE borrowing for a given book
    bool hasActiveLoan(const Member* m, const Book* b) const;
};

#endif