// Write a C program that uses a do-while loop to prompt the user to enter a positive number. Keep
// prompting until a valid positive number is entered.

#include <stdio.h>
int main (){
    int num;
do{
printf("Entre a positive number : ",num);
scanf("%d",&num);
} while(num < 0);
printf("%d is a positive number ", num);
    return 0;
}