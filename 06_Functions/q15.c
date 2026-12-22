// this code is used to print the reverse of number;
#include<stdio.h>
  int reversenumber(int n); //function prototype;

    int reversenumber(int n) {
    int reverse = 0;
    int digit;

    while(n>0)                    
    {
        digit= n%10;                     
        reverse = reverse*10+digit;            // function defination;
        n=n/10;
    }
    return reverse;
  }

int main()
{
    int n;
    int result;

    printf("enter a number : ");
    scanf("%d", &n);

    result = reversenumber(n);    
    printf("reverse  = %d",result);    //function call;

    return 0;
}