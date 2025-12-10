/*
 * Program Description:
 * This program demonstrates array self-referencing through indexing.
 * It shows how the contents of arr[8] change after two transformations.
 */

 #include <stdio.h>

 #define SIZE 10
 
 int main() {
     int arr[SIZE];
     int i;
 
     // First assignment: arr[i] = 9 - i
     for (i = 0; i < SIZE; i++) {
         arr[i] = 9 - i;
     }
 
     printf("Value of arr[8] after first loop: %d\n", arr[8]);
 
     // Second assignment: arr[i] = arr[arr[i]]
     for (i = 0; i < SIZE; i++) {
         arr[i] = arr[arr[i]];
     }
 
     printf("Value of arr[8] after second loop: %d\n", arr[8]);
 
     return 0;
 }
 