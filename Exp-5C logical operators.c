#include <stdio.h>
int main() {
int studentID;
char studentName[50];
float cgpa;
double monthlyIncome, annualIncome;
int totalWorkingDays, daysPresent;
float attendancePercentage;
printf("\n******** SCHOLARSHIP ELIGIBILITY SYSTEM ********");
printf("\n\nEnter Student ID : ");
scanf("%d", &studentID);
printf("Enter Student Name : ");
scanf(" %s", studentName);
printf("Enter CGPA : ");
scanf("%f", &cgpa);
printf("Enter Monthly Family Income : ");
scanf("%lf", &monthlyIncome);
printf("Enter Total Working Days : ");
scanf("%d", &totalWorkingDays);
printf("Enter Days Present : ");
scanf("%d", &daysPresent);
annualIncome = monthlyIncome * 12;
attendancePercentage = (daysPresent * 100.0) / totalWorkingDays;
printf("\n\n******** SCHOLARSHIP ELIGIBILITY DETAILS ********");
printf("\n\nStudent ID : %d", studentID);
printf("\nStudent Name : %s", studentName);
printf("\nCGPA : %.2f", cgpa);
printf("\nMonthly Family Income : %.2lf", monthlyIncome);
printf("\nAnnual Family Income : %.2lf", annualIncome);
printf("\nAttendance Percentage : %.2f%%", attendancePercentage);
if (cgpa >= 8.5 && annualIncome <= 250000 && attendancePercentage >=
75) {
printf("\nScholarship Status : Eligible");
} else {
printf("\nScholarship Status : Not Eligible");
}
return 0;
printf("\n\n****************************************************\n");
return 0;
}