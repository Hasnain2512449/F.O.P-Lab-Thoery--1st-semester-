//A number is taken input from the user; Write a program to determine if it is an odd number or an even number.
#include <stdio.h>
int main(){
int num;
printf("Entre a number  : ");
scanf("%d",&num);
if( num % 2 == 0 ){
    printf(" %d is even  ", num);
}
else{
    printf("%d is odd ", num);
}
    return 0;
}
