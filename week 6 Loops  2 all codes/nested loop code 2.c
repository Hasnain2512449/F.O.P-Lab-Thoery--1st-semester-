// Design a program to print a half diamond pattern of asterisks. The user provides the number of
// rows for the pattern.

#include <stdio.h>

int main() {
    int rows, i, j;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    // Print upper half of the diamond
    for(i=1;i<=rows;i++){
        for(j=1;j<=i;j++){
            printf("* ");
        }
        printf("\n");
    }

    // Print lower half of the diamond
    for (i = rows - 1; i >= 1; i--) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}