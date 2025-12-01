#include <stdio.h>

int main(){
    int num;
    printf("Enter a odd number to generate magic square of that number cube: ");
    scanf("%d",&num);
    if (num % 2 == 0 || num < 1)
    {
        printf("Please enter a postive odd number");
        return 1;
    }

    int magic[num][num];
    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j < num; j++)
        {
            magic[i][j] = 0;
        }
    }
    int num1 = 1;
    int i = 0;
    int j = num / 2;
    while (num1 <= num * num)
    {
        magic[i][j]=num1++;

        int i1 = (i-1+num) % num;
        int j1 = (j+1)%num;

        if(magic[i1][j1] != 0){
            i = (i + 1) % num;
        }
        else
        {
            i = i1;
            j = j1;
        }
    }
    printf("\n Magic Square of size %d:\n\n",num);
    for (int r = 0; r < num; r++){
        for (int c = 0; c < num; c++)
            printf("%4d", magic[r][c]);
        printf("\n");
    }
    return 0;
}