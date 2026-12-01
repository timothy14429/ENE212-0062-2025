#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,temp;
    int A[5] = {2,7,4,5,9};

    for(i=0;i<5;i++){
      for(j=i+1;j<5;j++){
            if(A[j]<A[i]){
            temp =A[j];
            A[j] = A[i];
            A[i] = temp;


            }

      }
    }
     printf("Elements of array sorted in ascending order:");

     for(i=0;i<5;i++){
        printf("%d ",A[i]);
     }


   return 0;
}
