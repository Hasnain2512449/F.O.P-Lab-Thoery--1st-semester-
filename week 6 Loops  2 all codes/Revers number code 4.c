// Write a program that takes a number as input and uses a do-while loop to reverse and print the
// digits of that number. For example, if the input is 12345, the program should print 54321.

#include <stdio.h>

int main() {
    int num, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &num);

    do {
        printf("%d", num % 10);
        num /= 10;
    } while (num > 0);

    return 0;
}