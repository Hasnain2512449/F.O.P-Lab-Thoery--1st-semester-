#include <stdio.h>
int main(){
int age,married,gender;


printf("Are you married 1 for yes / 2 for not    : ");
scanf("%d",&married);
 
if (married == 1)
{
    printf(" You are insured ");
}
else if (married == 2)
{
    printf(" Are you male or female select 1/2 ");
    scanf("%d",&gender);

    if (gender == 1)
    {
        printf("Your age ");
        scanf("%d",&age);
    if (age >= 30 )
    {
         printf("You are insured ");
    }
    if (age < 30 ){
        printf("You are not insured ");
    }
}
     if (gender == 2)
     {
        printf("Your age ");
        scanf("%d",&age);
     
     if (age >= 25)
     {
        printf("you are insured");
     }
      if (age < 25)
     {
        printf("you are not insured");
     }
    }
     
     
}





    return 0;
}