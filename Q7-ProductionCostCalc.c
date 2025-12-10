/*
 * Program Description:
 * This program calculates the cost of producing a number of units for a given item
 * based on fixed and variable costs stored in arrays.
 */

 #include <stdio.h>

 #define ITEMS 8
 
 int main() {
     float fixed[] = {11.31, 12.12, 13.67, 11.91, 12.30, 11.8, 11.00, 12.00};
     float variable[] = {1.12, 1.13, 3.14, 1.35, 2.20, 1.28, 1.00, 2.10};
 
     int item, quantity;
 
     // Input item number and quantity
     printf("Enter item number (1–8): ");
     scanf("%d", &item);
     printf("Enter number of units: ");
     scanf("%d", &quantity);
 
     if (item < 1 || item > ITEMS) {
         printf("Invalid item number.\n");
         return 1;
     }
 
     float cost = fixed[item - 1] + (variable[item - 1] * quantity);
     printf("Total cost of producing %d units of item %d is: €%.2f\n", quantity, item, cost);
 
     return 0;
 }
 