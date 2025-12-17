// Develop a program that reverses the elements of an array.
// #include <stdio.h>

int main() {
    int arr[5], i;
    for(i = 0; i < 5; i++){
        printf("Enter value at %d in array ", i);
        scanf("%d",&arr[i]);
    }
    int temp;
    for(i = 0; i < 5/2; i++){
        temp = arr[i];
        arr[i]= arr[5-1-i];
        arr[5-1-i] = temp;
    }
    for(i = 0; i < 5; i++){
        printf("THe value at %d is : %d\n", i,arr[i]);
    }
    return 0;
}


