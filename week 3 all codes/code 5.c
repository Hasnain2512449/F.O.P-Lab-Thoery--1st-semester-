//Write a program that a number input from user . Check whether the number is multiple of 3 or 7 or both. (using || operator).
#include <stdio.h>
int main(){
int num;
printf("Entre a number  : ");
scanf("%d",&num);
if(num % 3 == 0 || num % 7 == 0){
    printf("%d is multiple of both 3 and 7  ", num);
}
else if( num % 3 ==0){
    printf(" %d is multiple of 3 ", num);
}
else if (num % 7 == 0){
    printf("%d is multiple of 7  ", num);
}
else if(num % 3 != 0 && num % 7 != 0){
    printf("%d is multiple of neither 3 nor 7  ", num);
}

else {
    printf("Invalid input ");
}
    return 0;
}