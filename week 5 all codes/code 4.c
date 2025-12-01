// Design a program that calculates the factorial of a number entered by the user using a for loop. The
// factorial of a number is the product of all positive integers from 1 to that number.

#include <stdio.h>
int main(){
int i=1;
int fact=1;
int num;
printf("Entre the number for factorial : ",num);
scanf("%d",&num);
for(i=1; i<=num;i++){
    fact=fact*i;  
    printf("%d\n",fact);
}


    return 0;
}