/*
 * Program Description:
 * This program checks if a 3x3 matrix is a magic square (all rows, cols, and diags have the same sum).
 */

 #include <stdio.h>

 #define SIZE 3
 
 int main() {
     int square[SIZE][SIZE];
     int sumRow, sumCol, sumDiag1 = 0, sumDiag2 = 0;
 
     // Input
     printf("Enter 9 values for a 3x3 magic square:\n");
     for (int i = 0; i < SIZE; i++) {
         for (int j = 0; j < SIZE; j++) {
             scanf("%d", &square[i][j]);
         }
     }
 
     int magicSum = 0;
     for (int j = 0; j < SIZE; j++) {
         magicSum += square[0][j];
     }
 
     // Check rows and columns
     for (int i = 0; i < SIZE; i++) {
         sumRow = 0;
         sumCol = 0;
         for (int j = 0; j < SIZE; j++) {
             sumRow += square[i][j];
             sumCol += square[j][i];
         }
         if (sumRow != magicSum || sumCol != magicSum) {
             printf("Not a magic square.\n");
             return 0;
         }
     }
 
     // Check diagonals
     for (int i = 0; i < SIZE; i++) {
         sumDiag1 += square[i][i];
         sumDiag2 += square[i][SIZE - 1 - i];
     }
 
     if (sumDiag1 == magicSum && sumDiag2 == magicSum) {
         printf("It is a magic square!\n");
     } else {
         printf("Not a magic square.\n");
     }
 
     return 0;
 }
 