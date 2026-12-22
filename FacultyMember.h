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
// ========================================================================
// File:  FacultyMember.h
// Class: FacultyMember  (derived from Member)
// Role:  A faculty (teaching staff) member. Has an academic rank and an
//        office, and enjoys higher borrowing limits than a regular Member.
// ========================================================================

#ifndef FACULTYMEMBER_H
#define FACULTYMEMBER_H

#include <string>
#include "Member.h"

using namespace std;

class FacultyMember : public Member
{
private:
    // ----- Attributes -----
    string academicRank; // e.g. "Professor", "Lecturer"
    string officeRoom; // Office room identifier

public:
    // ----- Constructors -----
    FacultyMember(); // Default constructor
    FacultyMember(int id, string name, string dept, string rank, string room); // Parameterized constructor
    FacultyMember(const Member& m, const string& rank, const string& room); // Promote an existing Member

    // ----- Overrides from User / Member -----
    void displayInfo() const override; // Prints faculty information
    string getRole() const override; // Returns "Faculty"
    int getBorrowingLimit() const override; // Higher limit than Member
    int getMaxLoanDays() const override; // Longer loans than Member

    // ----- Getters -----
    string getAcademicRank() const;
    string getOfficeRoom() const;

    // ----- Setters -----
    void setAcademicRank(string rank);
    void setOfficeRoom(string room);
};

#endif // FACULTYMEMBER_H