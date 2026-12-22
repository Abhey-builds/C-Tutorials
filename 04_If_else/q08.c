#include<stdio.h>
int main() {
    int a,b;
    
    printf("enter the value of a,b : ");
    scanf("%d %d", &a,&b);

    if(a>b)
    {
        printf("a is bigger than b");
    }
    else if(b>a) 
    {
        printf("b is bigger than a");
    }

    else {
        printf("Boths are equal");
    }
    return 0;
}