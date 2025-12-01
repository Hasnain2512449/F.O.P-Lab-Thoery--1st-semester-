#include <stdio.h>
int main(){
    int num,i=1,factorial = 1,final;

printf("Entre a number ");
scanf("%d",&num);

    while (i<=num)
    {
        printf("%d \n", final);
        i++;
        final=(factorial*=i);
        
    }
    return 0;
}