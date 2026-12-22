#include<stdio.h>
int main() {
    int num;
    printf("enter num(1-4) : ");
    scanf("%d", &num);

    switch (num) {
        case 1:
        printf("Tea");
        break;

        case 2:
        printf("Coffee");
        break;

        case 3:
        printf("Juice");
        break;

        case 4:
        printf("Water");
        break;

        default:
        printf("invalid num");
    }
    return 0;
}