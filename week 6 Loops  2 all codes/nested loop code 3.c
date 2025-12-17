// Make a c code to print this pattern.
// 1****
// 12***
// 123**
// 1234*
// 12345
// take rows as input from user


#include <stdio.h>
int main(){
int rows,i,j,k;
printf(" Entre number of rows :",rows);
scanf("%d",&rows);
for(i=1;i<=rows;i++){
    for(j=1;j<=i;j++){
        printf("%d",j);
    }
    for(k=1;k<= rows-i;k++){
        printf("*");
    }
    printf("\n");
}
    return 0;
}