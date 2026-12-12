#include <stdio.h>
int main() {
int days;
float transportCost, hotelCostPerDay, foodCostPerDay;
float budget;
float totalHotelCost, totalFoodCost;
float totalExpense, averageExpense, balance;
printf("Enter Travel Budget: ");
scanf("%f", &budget);
printf("Enter Number of Travel Days: ");
scanf("%d", &days);
printf("Enter Transport Cost: ");
scanf("%f", &transportCost);
printf("Enter Hotel Cost Per Day: ");
scanf("%f", &hotelCostPerDay);
printf("Enter Food Cost Per Day: ");
scanf("%f", &foodCostPerDay);
totalHotelCost = hotelCostPerDay * days;
totalFoodCost = foodCostPerDay * days;
totalExpense = transportCost + totalHotelCost + totalFoodCost;
averageExpense = totalExpense / days;
balance = budget - totalExpense;
printf("\n========== SMART TRAVEL PLANNER ==========\n");
printf("Travel Budget : Rs. %.2f\n", budget);
printf("Total Travel Expense : Rs. %.2f\n", totalExpense);
printf("Average Daily Expense : Rs. %.2f\n", averageExpense);
printf("Remaining Balance : Rs. %.2f\n", balance);
if (balance >= 0)
printf("Budget Status : Within Budget\n");
else
printf("Budget Status : Budget Exceeded\n");
return 0;
}