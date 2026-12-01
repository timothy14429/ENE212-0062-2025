#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,temp,insertNumber,pos,n=4;//n-arraysize
    int A[10] = {1,8,7,10};

     printf("The current list of the array:");

     for(i=0;i<4;i++){
        printf("%d ",A[i]);
     }


     insertNumber =5;
     pos = 1;
    for(i=n-1;i>=pos;i--){

    A[ i+1] = A[i];

  }

  n=n+1;
   A[pos] = insertNumber;



     printf("\nnew list after insertion:");

     for(i=0;i<n;i++){
        printf("%d ",A[i]);
     }


   return 0;
}
