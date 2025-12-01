#include <stdio.h>
int main(){
int temp,currency,length,select, cm, C,F;
float pkr,usd;

printf("Entre program \n length = 1 \n currency = 2 \n temprature = 3 : ");
scanf("%d",&select);

switch (select)
{
case 1:
   printf("Entre length in metres : ");
   scanf("%d",&length);

 cm=length*1000;

 printf(" %d in cm is %d ", length , cm);

    break;
case 2:
   printf("Entre pkr to convert in to USD  : ");
   scanf("%f",&pkr);

 usd=pkr/280;

 printf(" %f pkr is %f usd ", pkr , usd);

    break;

case 3:
   printf("Entre temprature in C  : ");
   scanf("%d",&C);

 F = (C * 9/5)+32;
 
 printf(" %dC is %dF ", C , F);

    break;



default:
    break;
}
    return 0;
}