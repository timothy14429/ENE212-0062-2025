#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,min,max;
    int A[] = {45,25,21};

   min=A[0];
   max=A[0];

    for(i=0;i<3;i++){
       if(A[i]<min){
        min = A[i];
       }
       if(A[i]>max){
        max = A[i];
       }
    }
      printf("\nMaximum element is:%d",max);
       printf("\nMinimum element is:%d",min);



   return 0;
}