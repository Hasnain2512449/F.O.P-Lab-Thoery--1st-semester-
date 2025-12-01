// Write a program to generate the Fibonacci sequence up to a specified number of terms using a for
// loop. Allow the user to choose the number of terms to generate.

#include <stdio.h>

int main() {
    int num,a=0,b=1,c;
    printf("Entre A number : ",num);
    scanf("%d",&num);

    for(int i = 1; i <= num;i++){
        printf("%d", a );
        c = a+b;
        a=b;
        b=c;
         printf("  ");
    }
   
    return 0;
}

