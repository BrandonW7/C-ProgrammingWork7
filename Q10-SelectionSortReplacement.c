/*
 * Program Description:
 * This program sorts an array using selection sort logic with replacement,
 * copying sorted elements to another array.
 */

 #include <stdio.h>

 #define SIZE 10
 #define REPLACEMENT 9999
 
 int main() {
     int unsorted[SIZE], sorted[SIZE];
 
     // Input
     printf("Enter 10 integers:\n");
     for (int i = 0; i < SIZE; i++) {
         scanf("%d", &unsorted[i]);
     }
 
     // Sorting
     for (int i = 0; i < SIZE; i++) {
         int minIndex = 0;
 
         for (int j = 1; j < SIZE; j++) {
             if (unsorted[j] < unsorted[minIndex]) {
                 minIndex = j;
             }
         }
 
         sorted[i] = unsorted[minIndex];
         unsorted[minIndex] = REPLACEMENT;
     }
 
     // Display sorted
     printf("Sorted array:\n");
     for (int i = 0; i < SIZE; i++) {
         printf("%d ", sorted[i]);
     }
 
     printf("\n");
     return 0;
 }
 