// Develop a program to merge two arrays into a single array.

// #include <stdio.h>

int main(void) {
    int arr1[3], arr2[3],sum[6];
    int i,j,k=0;

    for(i=0;i<3;i++){
    printf("Entre value at %d in array 1:",i);
    scanf("%d",&arr1[i]);
    sum[k++]=arr1[i];
    }
     
    for(j=0;j<3;j++){
    printf("Entre value at %d in array 2:",j);
    scanf("%d",&arr2[j]);
    sum[k++]=arr2[j];
    }
 
    for(k=0;k<6;k++){
    printf("the value at %d in array 3 adding both arrays is %d\n",k,sum[k]);
    
    }

    return 0;
}

// OUTPUT

// Entre value at 0 in array 1:1
// Entre value at 1 in array 1:2
// Entre value at 2 in array 1:3

// Entre value at 0 in array 2:4
// Entre value at 1 in array 2:5
// Entre value at 2 in array 2:6

// the value at 0 in array 3 adding both arrays is 1
// the value at 1 in array 3 adding both arrays is 2
// the value at 2 in array 3 adding both arrays is 3
// the value at 2 in array 3 adding both arrays is 3
// the value at 3 in array 3 adding both arrays is 4
// the value at 4 in array 3 adding both arrays is 5
// the value at 5 in array 3 adding both arrays is 6

// #include <stdio.h>

// int main(void) {
//     int arr1[3], arr2[3],sum[6];
//     int i,j,k=0;

//     for(i=0;i<3;i++){
//     printf("Entre value at %d in array 1:",i);
//     scanf("%d",&arr1[i]);
//     sum[k++]=arr1[i];
//     }
     
//     for(j=0;j<3;j++){
//     printf("Entre value at %d in array 2:",j);
//     scanf("%d",&arr2[j]);
//     sum[k++]=arr2[j];
//     }
 
//     for(k=0;k<6;k++){
//     printf("the value at %d in array 3 adding both arrays is %d\n",k,sum[k]);
    
//     }

//     return 0;
// }
