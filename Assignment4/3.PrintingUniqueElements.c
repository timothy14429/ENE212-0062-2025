#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,counter,repeatedElement;
    int A[] = {3,2,2,5};

    for(i=0;i<4;i++){
        for(j=0;j<4;j++){
            if(A[i] == A[j] && i!=j){
                counter ++;
            }

        }
        if(counter > 0){
                repeatedElement = A[i];
            }
        counter = 0;
    }
      printf("\nThe unique elements are:");

      for(i=0;i<4;i++){
        if(A[i]!=repeatedElement){
            printf("%d ",A[i]);
        }
      }

   return 0;
}
