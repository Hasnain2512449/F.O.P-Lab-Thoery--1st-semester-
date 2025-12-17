// Create a program that uses a do-while loop to print odd numbers from User input.
#include <stdio.h>
int main()
{
    int num = 1, i;
    printf("Entre a Number : ", i);
    scanf("%d", &i);
    do
    {
        printf("%d\n", num);
        num += 2;

    } while (num <= i);
    return 0;
}