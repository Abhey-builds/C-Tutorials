#include<stdio.h>
int main() {
    int a,b;
    printf("enter the value of a and b : ");
    scanf("%d %d", &a,&b);
    
    // Nested if else;
    if(a>b) 
    {
        if(a>100) 
        {
            printf("a is largest and greater than 100");
        }
        else {
            printf("a  is largest");
        }
    }
    if(b>a) 
    {
      if (b>100) 
    {
        printf("b is largest and greater than 100");
    }
    else {
        printf("b is largest");
    }
}
return 0;
}