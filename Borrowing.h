/* Abdulrahman Ahmed Mohamed Ramzy
	20256095
	Mostafa Gamal Attia El-Ashkar
	20255034
	Ziad Ahmed Reda
	20256077
	Youssef Hassan El-Maghraby
	20256050
	Abdallah Aly Ahmed Yassin
	20257008 
*/
// ============================================================
// File:  Borrowing.h
// Class: Borrowing
// Role:  Represents a single borrowing transaction in which a
//        member borrows a book for a given loan period. Tracks
//        the borrowing status, the actual return day, and the
//        late fee, and keeps a static count of all borrowings.
// ============================================================
#ifndef BORROWING_H
#define BORROWING_H
#include "Member.h"
#include "LoanPeriod.h"
#include "Book.h"
enum class BorrowingStatus;
using namespace std;
class Borrowing
{
private:
	int borrowingID;
	Member* member;
	Book* book;
	LoanPeriod period;
	BorrowingStatus status;
	int returnDay;
	double lateFee;
	static int totalBorrowings;
public:
	Borrowing();
	Borrowing(int id, Member* m, Book* b, LoanPeriod p);
	double calculateLateFee(int returnDay) const;
	bool returnBook(int returnDay);
	/*====Operator Overaloading====*/
	//CHECK IF BOOK IS BORROWED BY THE SAME MEMBER AND THE SAME BOOK IS BORROWED FOR THE SAME LOAN PERIOD 
	bool operator==(const Borrowing& other)const;
	//CHECKS IF DUE DATE OF SECOND BOOK IS EARLIER THAN THE FIRST BOOK
	bool operator>(const Borrowing& other)const;
	friend ostream& operator<<(ostream& os, const Borrowing& b);
	/*=============================*/
	int getBorrowingID() const;
	Member* getMember() const;
	Book* getBook() const;
	LoanPeriod getPeriod() const;
	BorrowingStatus getStatus() const;
	int getReturnDay() const;
	double getLateFee() const;
	static int getTotalBorrowings();
};
#endif