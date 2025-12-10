/*
 * Program Description:
 * This program reads 15 numbers into an array and displays:
 * (a) each on a new line,
 * (b) all on one line with spaces,
 * (c) all on one line in reverse order.
 */

 #include <stdio.h>

 #define SIZE 15
 
 int main() {
     int nums[SIZE];
 
     // Input
     printf("Enter %d numbers:\n", SIZE);
     for (int i = 0; i < SIZE; i++) {
         scanf("%d", &nums[i]);
     }
 
     // (a) One number per line
     printf("\n(a) Each number on a new line:\n");
     for (int i = 0; i < SIZE; i++) {
         printf("%d\n", nums[i]);
     }
 
     // (b) On one line, separated by space
     printf("\n(b) All numbers on one line:\n");
     for (int i = 0; i < SIZE; i++) {
         printf("%d ", nums[i]);
     }
 
     // (c) In reverse order
     printf("\n\n(c) Numbers in reverse order:\n");
     for (int i = SIZE - 1; i >= 0; i--) {
         printf("%d ", nums[i]);
     }
 
     printf("\n");
     return 0;
 }
 