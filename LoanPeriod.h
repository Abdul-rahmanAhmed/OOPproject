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
// File:  LoanPeriod.h
// Class: LoanPeriod
// Role:  Represents the period during which a book is loaned.
//        Stores the start day and the duration in days, and
//        calculates the due day from them.
// ============================================================
#ifndef LOANPERIOD_H
#define LOANPERIOD_H
#include<string>
using namespace std;
class LoanPeriod
{
private:
	int startDay;
	int durationDays;
public:
	LoanPeriod();
	LoanPeriod(int start, int duration);
	int getDueDay()const;
	bool operator==(const LoanPeriod& other) const;
	string toString() const;
	int getDurationDays() const;
	void setStartDay(int day);
	void setDurationDays(int days);
	int getStartDay() const;
};
#endif
