// Create a program to find the largest element in an array of numbers.

#include <stdio.h>
int main() {
    int arr[]={10,20,30};
    int max = arr[0];
    for (int i=0;i<3;i++){
        if (arr[i] > max ){
            max = arr[i];
        }
    }    
    
    printf("Largest element: %d\n", max);
    return 0;
}

