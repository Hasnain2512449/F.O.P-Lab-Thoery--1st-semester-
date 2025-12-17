// Write a C program to generate the multiplication table for a number entered by the user using a for
// loop. For example, if the user enters 5, the program should print the multiplication table for 5 up to
// a specified range.
#include <stdio.h>
int main(){
    int i=1,t,table=0;
    printf("Entre table : ",t);
    scanf("%d",&t);
    for(i=1;i<13;i++){
        printf("%d\n",table);
        table=table+t;
    }
    return 0;
}