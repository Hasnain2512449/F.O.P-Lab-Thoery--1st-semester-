//Write a C program to check the first number is greater than the second number.
#include <stdio.h>
int main(){
int num1,num2;
printf("Entre 1st number : ");
scanf("%d",&num1);
printf("Entre 2nd number : ");
scanf("%d",&num2);
if(num1>num2){
    printf("%d is greater then %d",num1,num2);
}
else{
    printf("%d is greater then %d",num2,num1);
}



    return 0;
}