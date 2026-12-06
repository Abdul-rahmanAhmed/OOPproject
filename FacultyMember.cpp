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
// File:  FacultyMember.cpp
// Class: FacultyMember  (derived from Member)
// ==========================================================================

#include <iostream>
#include "FacultyMember.h"

// ----- Constructors -----
FacultyMember::FacultyMember(): Member(), academicRank(""), officeRoom(""){}

FacultyMember::FacultyMember(int id, string name, string dept, string rank, string room): Member(id, name, dept), academicRank(rank), officeRoom(room){}

// Promote an existing Member: copies its data (id, name, department, loan counters)
FacultyMember::FacultyMember(const Member& m, const string& rank, const string& room): Member(m), academicRank(rank), officeRoom(room){}

// ----- Overrides from User / Member -----
void FacultyMember::displayInfo() const
{
    Member::displayInfo(); // Prints the common member data (role shows "Faculty")
    cout << "Rank: " << academicRank << endl
         << "Office: " << officeRoom << endl;
}

string FacultyMember::getRole() const
{
    return "Faculty";
}

int FacultyMember::getBorrowingLimit() const
{
    return 5;
}

int FacultyMember::getMaxLoanDays() const
{
    return 28;
}

// ----- Getters -----
string FacultyMember::getAcademicRank() const
{
    return academicRank;
}

string FacultyMember::getOfficeRoom() const
{
    return officeRoom;
}

// ----- Setters -----
void FacultyMember::setAcademicRank(string rank)
{
    academicRank = rank;
}

void FacultyMember::setOfficeRoom(string room)
{
    officeRoom = room;
}