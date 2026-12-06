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

class FacultyMember : public Member
{
private:
    // ----- Attributes -----
    std::string academicRank; // e.g. "Professor", "Lecturer"
    std::string officeRoom; // Office room identifier

public:
    // ----- Constructors -----
    FacultyMember(); // Default constructor
    FacultyMember(int id, std::string name, std::string dept, std::string rank, std::string room); // Parameterized constructor
    FacultyMember(const Member& m, std::string rank, std::string room); // Promote an existing Member

    // ----- Overrides from User / Member -----
    void displayInfo() const override; // Prints faculty information
    std::string getRole() const override; // Returns "Faculty"
    int getBorrowingLimit() const override; // Higher limit than Member
    int getMaxLoanDays() const override; // Longer loans than Member

    // ----- Getters -----
    std::string getAcademicRank() const;
    std::string getOfficeRoom() const;

    // ----- Setters -----
    void setAcademicRank(std::string rank);
    void setOfficeRoom(std::string room);
};

#endif // FACULTYMEMBER_H