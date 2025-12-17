// Write a C program that uses nested loops to print a right-angled triangle pattern of asterisks. The
// user should specify the number of rows for the triangle.

#include <stdio.h>
int main(){
int i=1,ast;
for(i = 1;i<=10;i++){
    for(ast = 1;ast<=i;ast++){
        printf("*");
    }
    printf("\n");
}

    return 0;
}