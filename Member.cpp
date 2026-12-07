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
// ==========================================================================
// File:  Member.cpp
// Class: Member  (derived from User)
// ==========================================================================

#include <iostream>
#include "Member.h"

// ----- Constructors -----
Member::Member(): User(), activeLoans(0), totalBorrowed(0){}

Member::Member(int id, string name, string dept): User(id, name, dept), activeLoans(0), totalBorrowed(0){}

// ----- Overrides from User -----
void Member::displayInfo() const
{
    // getRole() is virtual, so a FacultyMember prints "Faculty" here
    cout << "ID: " << userId << endl
         << "Role: " << getRole() << endl
         << "Name: " << name << endl
         << "Department: " << department << endl
         << "Active loans: " << activeLoans << endl
         << "Total borrowed: " << totalBorrowed << endl;
}

string Member::getRole() const
{
    return "Student";
}

// ----- Virtual functions -----
int Member::getBorrowingLimit() const
{
    return 3;
}

int Member::getMaxLoanDays() const
{
    return 14;
}

// ----- Loan management -----
void Member::addLoan()
{
    activeLoans++;
    totalBorrowed++;
}

void Member::completeLoan()
{
    // Only decrease when positive, so it never goes below 0
    if (activeLoans > 0)
        activeLoans--;
}

// ----- Getters -----
int Member::getActiveLoans() const
{
    return activeLoans;
}

int Member::getTotalBorrowed() const
{
    return totalBorrowed;
}

// ----- Setters -----
void Member::setActiveLoans(int count)
{
    if (count < 0)
        activeLoans = 0;
    else
        activeLoans = count;
}

void Member::setTotalBorrowed(int count)
{
    if (count < 0)
        totalBorrowed = 0;
    else
        totalBorrowed = count;
}