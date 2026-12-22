#include<stdio.h>
int main() {
    int a,b;
    printf("enter a : ");
    scanf("%d", &a);

    printf("enter b : ");
    scanf("%d", &b);

    (a%b!=0)? printf("hello"):printf("bye"); //ternary operator;

    return 0;
}