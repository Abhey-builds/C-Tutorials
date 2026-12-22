// This arrays is used to print the sum of odd and even numbers;
#include<stdio.h>
int main()
{
    int a[10],i,n,even_sum = 0,odd_sum = 0;

    printf("enter the value of elements : ");  // it is used to take the number of elements;
    scanf("%d", &n);

    printf("enter the elements : ");  //it is used to take the value of inputs;
    for(i=0 ; i<n ;i++)
    {
        scanf("%d", &a[i]); //it is used to take the inputs;
    }
    for(i=0 ; i<n; i++)
    {
        if(a[i]%2==0) 
        {
            even_sum = even_sum + a[i];
        }
        else 
        {
            odd_sum = odd_sum + a[i];
        }
    }
    printf("sum of even number is %d\n",even_sum);
    printf("sum of odd number is %d\n",odd_sum);

    return 0;
}