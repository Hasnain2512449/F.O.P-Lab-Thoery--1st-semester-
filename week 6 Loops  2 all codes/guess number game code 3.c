// Design a program that generates a random number between 1 and 100. The user is asked to guess
// the number. Use a do-while loop to continue prompting until the correct number is guessed.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int num, guess,count=0;
   srand(time(0));
   num = num % 100 +1;
    do {
        printf("Guess a number (1-100): ");
        scanf("%d", &guess);
        if (guess < num) printf("Too low!\n");
        if (guess > num) printf("Too high!\n");
        count++;
    } while (guess != num);

    printf("You won! The number was %d\ntotal guess %d", num,count);
    return 0;
}
