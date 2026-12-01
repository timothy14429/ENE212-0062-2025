#include <stdio.h>
#include <stdlib.h>

int main()
{
   int A[]= {2,5,8};
   int sum=0;

    for(int i =0;i<3;i++){

        sum += A[i];
    }


  printf(" Sum of all the elements in the array is %d",sum);
    return 0;
}