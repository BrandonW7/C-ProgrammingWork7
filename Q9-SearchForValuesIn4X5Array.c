/*
 * Program Description:
 * This program reads values into a 4x5 array, and displays any values
 * less than zero along with their row and column indices.
 */

 #include <stdio.h>

 #define ROWS 4
 #define COLS 5
 
 int main() {
     int arr[ROWS][COLS];
 
     // Input values
     printf("Enter values for a %dx%d array:\n", ROWS, COLS);
     for (int i = 0; i < ROWS; i++) {
         for (int j = 0; j < COLS; j++) {
             scanf("%d", &arr[i][j]);
         }
     }
 
     // Search for values less than zero
     printf("Negative values and their positions:\n");
     for (int i = 0; i < ROWS; i++) {
         for (int j = 0; j < COLS; j++) {
             if (arr[i][j] < 0) {
                 printf("arr[%d][%d] = %d\n", i, j, arr[i][j]);
             }
         }
     }
 
     return 0;
 }
 