/*
 * Program Description:
 * This program sets all diagonal elements of a 9x9 array to 1 and all others to 0.
 */

 #include <stdio.h>

 #define SIZE 9
 
 int main() {
     int matrix[SIZE][SIZE];
 
     // Fill matrix
     for (int i = 0; i < SIZE; i++) {
         for (int j = 0; j < SIZE; j++) {
             matrix[i][j] = (i == j) ? 1 : 0;
         }
     }
 
     // Display matrix
     printf("9x9 diagonal matrix:\n");
     for (int i = 0; i < SIZE; i++) {
         for (int j = 0; j < SIZE; j++) {
             printf("%d ", matrix[i][j]);
         }
         printf("\n");
     }
 
     return 0;
 }
 