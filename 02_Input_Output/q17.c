#include<stdio.h>
int main() {
    int units,rates;

    printf("enter units : ");
    scanf("%d", &units);

    printf("enter rates : ");
    scanf("%d", &rates);

    int bill = units*rates;
    printf("bill : %d", bill);

    return 0;
}