#include <stdio.h>
int main(){
int grade,score;

printf("entre grade : ");
scanf("%d",&grade);

score=grade/10;

if (grade == 100)
{
 printf(" Congratulation genius you topped the exam");
}


 switch (score)
 {
 case 9:
   printf("A");
    break;
     case 8:
   printf("B");
    break;
     case 7:
   printf("C");
    break;
     case 6:
   printf("D");
    break;
     case 5:
   printf("F");
    break;
 default:
 printf("invalid input");
    break;
 }

    return 0;
}