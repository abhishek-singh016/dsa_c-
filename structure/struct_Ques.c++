/*
Define a structure named "Date" with members day, month, and year.
 Write a C program to input two dates and find the difference in days between them.
*/


#include<iostream>
#include<stdio.h>
using namespace std;

struct date{
    int day;
    int month;
    int year;
};

date d1,d2;

int main(){
    int daysInMonths_d1,daysInYears_d1,daysInMonths_d2,daysInYears_d2, totalDaysOf_d1, totalDaysOf_d2, diff_btwn_d1Nd2;
    cout<<"Enter the days of date d1: ";
    cin>> d1.day >> d1.month >> d1.year;

    cout<<"Enter the days of date d2: ";
    cin>> d2.day >> d2.month >> d2.year;
    
    daysInMonths_d1 = d1.month * 30;
    daysInYears_d1 = d1.year * 365;

    daysInMonths_d2 = d2.month * 30;
    daysInYears_d2 = d2.year * 365;

    totalDaysOf_d1 = d1.day + daysInMonths_d1 + daysInYears_d1;
    totalDaysOf_d2 = d2.day + daysInMonths_d2 + daysInYears_d2;

    diff_btwn_d1Nd2 = totalDaysOf_d1 - totalDaysOf_d2;
    cout<<"The difference between the days is: " << abs(diff_btwn_d1Nd2); 
    
    return 0;
}