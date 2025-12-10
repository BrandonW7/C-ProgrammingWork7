/*
 * Program Description:
 * This program reads values into a 3x2 array, finds and displays the
 * smallest, largest, and average of the values.
 */

 #include <stdio.h>

 #define ROWS 3
 #define COLS 2
 
 int main() {
     int arr[ROWS][COLS];
     int min, max, sum = 0;
     float avg;
 
     // Input values
     printf("Enter 6 values for a 3x2 array:\n");
     for (int i = 0; i < ROWS; i++) {
         for (int j = 0; j < COLS; j++) {
             scanf("%d", &arr[i][j]);
         }
     }
 
     // Initialize min and max to the first element
     min = max = arr[0][0];
 
     // Display array and calculate min, max, sum
     printf("Array contents:\n");
     for (int i = 0; i < ROWS; i++) {
         for (int j = 0; j < COLS; j++) {
             printf("%d ", arr[i][j]);
             if (arr[i][j] < min) min = arr[i][j];
             if (arr[i][j] > max) max = arr[i][j];
             sum += arr[i][j];
         }
         printf("\n");
     }
 
     avg = sum / (float)(ROWS * COLS);
 
     printf("Minimum value: %d\n", min);
     printf("Maximum value: %d\n", max);
     printf("Average value: %.2f\n", avg);
 
     return 0;
 }
 