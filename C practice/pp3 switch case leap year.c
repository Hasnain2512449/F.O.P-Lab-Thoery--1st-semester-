#include <stdio.h>
int main(){
int year;

printf("Entre year between 100 - 9999 : ");
scanf("%d",&year);

if (year > 9999 || year <100)
{
    printf("Entre correct year : ");
}
else {
switch ((year % 4 == 0 && (year % 100 != 0 || year % 400 == 0)))
{
case 1:
    printf("The year %d is a leap year ", year);
    break;

default:
 printf("not a leap year ");
    break;
}
}
    
}