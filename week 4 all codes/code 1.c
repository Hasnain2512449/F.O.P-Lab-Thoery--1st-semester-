// Write a C program that takes a numeric input for a day (1 to 7) and uses a switch-case statement to print the
// corresponding day of the week. Ensure that the program handles invalid inputs.
#include <stdio.h>
int main()
{
    int day;
    printf(" Entre Day 1-7 ");
    scanf("%d", &day);
    switch (day)
    {
    case 1:
        printf("Sunday");
        break;
    case 2:
        printf("Monday");
        break;
    case 3:
        printf("Tuesday");
        break;
    case 4:
        printf("Wedday");
        break;
    case 5:
        printf("Thursday");
        break;
    case 6:
        printf("Friday");
        break;
    case 7:
        printf("Saturday");
        break;
    }

    return 0;
}