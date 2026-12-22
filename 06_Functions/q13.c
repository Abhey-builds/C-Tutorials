#include<stdio.h>
int sum(int n);

int sum(int n) {
   int sum = 0;
    for(int i=1;i<=n;i++)
    {
        sum = sum+i;
    }
     printf("sum is %d\n",sum);
    return sum;
}

int main()
{
    int n=10;
     sum(n);

    return 0;
}