// Design a program that calculates the grade for a student based on their test score. The program should take
// the test score as input and use a switch-case statement to determine the grade (A, B, C, D, or F) according to a
// predefined grading scale.

#include <stdio.h>
int main()
{
    int grade,result;
    printf(" Entre Obtained Grade ");
    scanf("%d", &grade);

result = grade / 10;

 switch(result){
    case 9:
    printf (" A grade ");
    break;
    case  8:
    printf (" B grade ");
    break;
    case 7:
    printf (" C grade ");
    break;
    case 6:
    printf (" D grade ");
    break;
    case 5:
    printf (" E grade ");
    break;


 }


    return 0;
}