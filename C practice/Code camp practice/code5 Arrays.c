//Arrays are used to add more then 2 values/information in one line of code.
//int ages []=(18,19,20,30,40);
//The sequence of data in Array starts from 0-N..
//like (18,19,20,30,40) ---> (0,1,2,3,4) ---> 0=18,1=19,2=20 etc

//BASIC ARRAY CODE ------------------------------------------------------------------------------------------------

// #include <stdio.h>
// int main(){
//     int ages[5]={18,19,20,30,40};

//     printf("%d", ages[2]);


//     return 0;
// }

//LOOP IN ARRAY-----------------------------------------------------------------------------------------------

// #include <stdio.h>
// int main(){
//     int myNumber[]={10,20,30,40,50};
//     int length = sizeof(myNumber) / sizeof(myNumber[0]);
//     int i; 
//     for ( i = 0; i < length; i++)
//     {
//         printf("%d\n", myNumber[i]);
//     }
//     return 0;
// }

//CALCULATE AVERAGE IN ARRAY ---------------------------------------------------------------------------------------

// #include <stdio.h>
// int main(){
// int ages[]={10,20};
// float average=0,sum=0;
// int i;
// int length = sizeof(ages) / sizeof(ages[0]);
// for ( i = 0; i < length ; i++)
// {
//     sum+=ages[i];
//     average=sum / length ;
// }
// printf("Average : %.2f\n", average);
// printf("sum : %.2f", sum);
//     return 0;
// }
