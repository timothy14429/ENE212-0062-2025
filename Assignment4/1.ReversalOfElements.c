#include <stdio.h>
#include <stdlib.h>

int main()
{
   int A[]={2,5,7};

    printf("The  values stored in the array are:");

    for(int i = 0; i<3;i++){

    printf(" %d",A[i]);
   }
   printf("\n");
   printf("The  values stored in the array in reverse are:");
   for(int i = 2; i>=0;i--){

    printf(" %d",A[i]);
   }
   return 0;
}