#include<stdio.h>
int main() 
{
    int number,temp,digit,sum=0;

    printf("enter the value of number  : ");
    scanf("%d", &number);
    
    temp = number;

    while(temp>0)
    {
        digit=temp%10;
        sum=sum+digit*digit*digit;
        temp=temp/10;
    }
    if (sum == number)
    {
        printf("The number is armstrong");
    }
    else
    {
        printf("Not armstrong number");
    }

    return 0;
}