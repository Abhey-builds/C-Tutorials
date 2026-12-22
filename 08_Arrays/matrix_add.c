#include<stdio.h>
int main()
{
    int a[3][3],b[3][3],c[3][3],i,j;
    // input unit of a matrix
    printf("enter the elements in first matrix :\n");
    for(i=0;i<3;i++) //Represent rows
    {
        for(j=0;j<3;j++)  //Represent columns
        {
            scanf("%d", &a[i][j]);
        }
    }
    //input unit of b matrix
    printf("enter the element in second matrix :\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    //Display matrix a on screen
    printf("Matrix A :\n");
    for(i=0;i<3;i++) 
    {
        for(j=0;j<3;j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
    // Display matrix b on screen
    printf("Matrix b :\n");
    for(i=0;i<3;i++) 
    {
        for(j=0;j<3;j++)
        {
            printf("%d\t", b[i][j]);
        }
        printf("\n");
    }
    //logic
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            c[i][j] = a[i][j]+b[i][j];
        }
        printf("\n");
    }
    //display result
    printf("Addition of matrix is \n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d\t", c[i][j]);  
        }
        printf("\n");
    }
     
    return 0;
}