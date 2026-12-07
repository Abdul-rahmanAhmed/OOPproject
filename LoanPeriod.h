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
	//ADDS START DAY AND DURATION DAYS TO GET THE DUE DAY
	int getDueDay()const;
	//CHECKS IF TWO LOAN PERIODS ARE EQUAL BY COMPARING START DAY AND DURATION DAYS
	bool operator==(const LoanPeriod& other);
	//FORMATS START DAY AND DURATION DAY TO READABLE FORMAT 
	string toString() const;
	int getStartDays() const;
	int getDurationDays() const;
	void setStartDay(int day);
	void setDurationDays(int days);
};
#endif
