#include <stdio.h>
#include <stdlib.h>




int main() {
    int i,j;
    int A[6][4] = {{23,45,67,78},
                    {53,25,58,28},
                    {12,45,67,78},
                    {23,15,74,28},
                    {103,43,67,78},
                    {23,45,57,98},
    };
    for(i=0;i<6;i++){
        for(j=0;j<4;j++){
            printf("%3d ",A[i][j]);
        }
       printf("\n");
    }

    return 0;
}
