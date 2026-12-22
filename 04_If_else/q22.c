#include<stdio.h>
int main() {
    int a,b,c;
    printf("enter the value of a,b,c : ");
    scanf("%d %d %d", &a, &b, &c);
    
    //Largest among three numbers using nested if else statements; 

    if(a>b)
    {
        if(a>c)
        {
            printf("%d is maximum",a);
        }
        else {
            printf("%d is maximum",c);
        }
    }
     if(b>a)
    {
        if (b>c) 
        {
            printf("%d is maximum", b);
        }
     else {
        printf(" %d is maximum",c);
     }
    }
     return 0;
    }
    
    