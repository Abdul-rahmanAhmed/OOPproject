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
// =====================================================================
// File:  Member.h
// Class: Member  (derived from User)
// Role:  A library member (student by default). Tracks loan counts and
//        defines the default borrowing rules, which subclasses
//        (e.g. FacultyMember) can override.
// =====================================================================

#ifndef MEMBER_H
#define MEMBER_H

#include <string>
#include "User.h"

using namespace std;

class Member : public User
{
private:
    // ----- Attributes -----
    int activeLoans; // Books currently borrowed and not yet returned
    int totalBorrowed; // Total books borrowed over the member's lifetime

public:
    // ----- Constructors -----
    Member(); // Default constructor
    Member(int id, string name, string dept); // Parameterized constructor

    // ----- Overrides from User -----
    void displayInfo() const override; // Prints member information
    string getRole() const override; // Returns the role name

    // ----- Virtual functions (derived classes MAY override) -----
    virtual int getBorrowingLimit() const; // Max books allowed at once
    virtual int getMaxLoanDays() const; // Max days a loan may last

    // ----- Loan management -----
    void addLoan(); // activeLoans++, totalBorrowed++
    void completeLoan(); // activeLoans--

    // ----- Getters -----
    int getActiveLoans() const;
    int getTotalBorrowed() const;

    // ----- Setters -----
    void setActiveLoans(int count);
    void setTotalBorrowed(int count);
};

#endif // MEMBER_H