/*
 * Program Description:
 * This program collects login data for 24 hours and calculates the total,
 * percentage, and the hour of maximum and minimum logins.
 */

 #include <stdio.h>

 #define HOURS 24
 
 int main() {
     int logins[HOURS];
     int total = 0, max = 0, min = 9999;
     int maxHour = 0, minHour = 0;
 
     // Input logins
     printf("Enter number of logins for each hour (0:00–1:00 to 23:00–0:00):\n");
     for (int i = 0; i < HOURS; i++) {
         printf("Hour %02d:00 - %02d:00: ", i, (i + 1) % 24);
         scanf("%d", &logins[i]);
         total += logins[i];
 
         // Track min/max
         if (logins[i] > max) {
             max = logins[i];
             maxHour = i;
         }
         if (logins[i] < min) {
             min = logins[i];
             minHour = i;
         }
     }
 
     // Display report
     printf("\nTime\t\tLogins\tPercentage\n");
     for (int i = 0; i < HOURS; i++) {
         float percent = (logins[i] / (float)total) * 100;
         printf("%02d:00 - %02d:00\t%d\t%.1f%%\n", i, (i + 1) % 24, logins[i], percent);
     }
 
     printf("\nMaximum logins %d occurred between %02d:00 and %02d:00\n", max, maxHour, (maxHour + 1) % 24);
     printf("Minimum logins %d occurred between %02d:00 and %02d:00\n", min, minHour, (minHour + 1) % 24);
 
     return 0;
 }
 