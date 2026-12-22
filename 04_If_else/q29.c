#include<stdio.h>
int main() {
    int option;

    printf("enter option(1-4) : ");
    scanf("%d" ,&option);

    switch (option) {
        case 1:
        printf("Check balance");
        break;

        case 2:
        printf("Deposit");
        break;

        case 3:
        printf("Withdraw");
        break;

        case 4:
        printf("Exit");
        break;

        default:
        printf("invalid option");
    }
    return 0;
}