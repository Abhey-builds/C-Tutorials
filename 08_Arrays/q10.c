//this array is used to print the sum of inputs;
#include<stdio.h>
int main()
{
    int a[10],n,i,sum = 0;
    printf("enter the number of elements : ");
    scanf("%d", &n);

    printf("enter elements:\n");

    for(i=0 ; i<n ; i++)
    {
        scanf("%d", &a[i]);
    }
    for(i=0; i<n; i++)
    {
        sum = sum+a[i];
    }
    printf("the sum of number  is %d",sum);

    return 0;
}