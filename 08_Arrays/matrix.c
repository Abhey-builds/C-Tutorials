#include<stdio.h>
int main()
{
    int a[3][3],i,j;
     //Input unit of matrix
     printf("enter  the 9 elements of matrix  :\n ");
     for(i=0;i<3;i++) //represents rows 
     {
        for(j=0;j<3;j++) //represents columns
        {
            scanf("%d", &a[i][j]);
        }
     }
    // output unit of matrix;
     printf("The elements in matrix are\n");
     for(i=0;i<3;i++)
     {
        for(j=0;j<3;j++)
        {
            printf(" %d\t", a[i][j]);
        }
        printf("\n");
     }

    return 0;
}