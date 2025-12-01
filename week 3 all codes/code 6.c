//Write a program to print “You can vote” if the voter’s age is 18, otherwise print “You are not eligible”.//Write a program that a number input from user . Check whether the number is multiple of 3 or 7 or both. (using || operator).
#include <stdio.h>
int main(){
int age;
printf("Entre your age 10-100  : ");
scanf("%d",&age);
if(age >= 18 && age <= 100 ){
    printf("You can vote");
}
else if( age < 18 && age >=10){
    printf("You are under age ");
}
else {
    printf("Invalid input ");
}
    return 0;
}