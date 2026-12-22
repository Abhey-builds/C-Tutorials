//this code is used to print the sum of the digit of numbers;
#include<stdio.h>
 int sumdigit(int n);

 int sumdigit(int n) {
    int sum = 0;
    int digit;

    while(n>0)
    {
        digit = n%10;
        sum = sum+digit;
        n=n/10;
    }
    return sum;
 }

 int main()
 {
    int n;
    int result;

     printf("enter the number : ");
     scanf("%d", &n);

     result = sumdigit(n);
     printf("sum is %d",result);
     
    return 0;
 }