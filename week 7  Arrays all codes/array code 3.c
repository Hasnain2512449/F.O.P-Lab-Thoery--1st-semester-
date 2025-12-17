// Create a program that inserts an element at a specified position in an array.
#include <stdio.h>

int main(void) {
   int arr[5];
   int i;
   for(i=0;i<5;i++){
   printf("Entre value at location  %d in array :  ",i );
   scanf("%d",&arr[i]);
   }
    for(i=0;i<5;i++){
      printf("The value at %d in array is %d\n",i,arr[i]);
   }
    return 0;
}

//OUTPUT

// loop to print values in array 
// Entre value at location  0 in array :  10
// Entre value at location  1 in array :  20
// Entre value at location  2 in array :  30
// Entre value at location  3 in array :  40
// Entre value at location  4 in array :  50

// Print loop to print value of array 

// The value at 0 in array is 10
// The value at 1 in array is 20
// The value at 2 in array is 30
// The value at 3 in array is 40
// The value at 4 in array is 50
