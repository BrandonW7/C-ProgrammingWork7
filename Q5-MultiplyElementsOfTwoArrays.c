/*
 * Program Description:
 * This program inputs values into two one-dimensional arrays and
 * multiplies corresponding elements, displaying the results.
 */

 #include <stdio.h>

 #define SIZE 5
 
 int main() {
     int a[SIZE], b[SIZE], product[SIZE];
 
     // Input for array a
     printf("Enter %d numbers for array A:\n", SIZE);
     for (int i = 0; i < SIZE; i++) {
         scanf("%d", &a[i]);
     }
 
     // Input for array b
     printf("Enter %d numbers for array B:\n", SIZE);
     for (int i = 0; i < SIZE; i++) {
         scanf("%d", &b[i]);
     }
 
     // Multiply elements and display result
     printf("Products of corresponding elements:\n");
     for (int i = 0; i < SIZE; i++) {
         product[i] = a[i] * b[i];
         printf("%d x %d = %d\n", a[i], b[i], product[i]);
     }
 
     return 0;
 }
 