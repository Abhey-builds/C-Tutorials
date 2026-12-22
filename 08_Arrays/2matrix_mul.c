#include<stdio.h>
int main()
{
     int a[10][10],b[10][10],c[10][10],i,j,k;
     int r1,c1,r2,c2;
    
     printf("enter the rows and column in first matrix : ");
     scanf("%d %d", &r1, &c1);

     printf("enter rows and column in second matrix : ");
     scanf("%d %d", &r2,&c2);

     if(c1==r2)  
    {
    printf("enter the elements in Matrix A : \n");
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c1;j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
     printf("enter elements in Matrics B :\n");
     for(i=0;i<r2;i++)
    {
        for(j=0;j<c2;j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    //Display matrices on screen
    printf("Matrix A : \n");
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c1;j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
    printf("Matrix B : \n");
    for(i=0;i<r2;i++)
    {
        for(j=0;j<c2;j++)
        {
            printf("%d\t", b[i][j]);
        }
        printf("\n");
    }
    //logic
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c2;j++)
        {
            c[i][j]=0;
            for(k=0;k<c1;k++)
            {
            c[i][j] = c[i][j]+a[i][k]*b[k][j];
            }
        }
    }
    //Display matrices on screen
    printf("The element in resultant matrix are\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d\t",c[i][j]);
        }
        printf("\n");
    }
}
    else
    {
        printf("matrix multiplication is not possible");
    }

    return 0;
}