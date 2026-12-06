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
#ifndef BORROWING_H
#define BORROWING_H
#include "Member.h"
#include "LoanPeriod.h"
#include "BorrowingStatus.h"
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
	bool operator==(const Borrowing& other);
	bool operator>(const Borrowing& other);
	friend ostream& operator<<(ostream& os, const Borrowing& b);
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
