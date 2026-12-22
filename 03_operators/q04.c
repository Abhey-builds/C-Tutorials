#include<stdio.h>
int main() {
    int a=10,b;

    b=a--;//post decrement operator;
    printf("The value of a is %d\n",a);
    printf("The value of b is %d", b);
    
    return 0;
}