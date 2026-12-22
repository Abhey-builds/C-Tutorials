#include<stdio.h>
int main() {
    int x;

    printf("enter x : ");
    scanf("%d" ,&x);

    if (x%3==0 && x%7==0) {
        printf("divisible by both 3 and 7");
    }
    else if (x%3==0 && x%5==0) {
        printf("divide by both 3 and 5");
    }
    else if (x%3==0 && x%7==0) {
        printf("divisible by both 3 and 7");
    }
    else if (x%3==0 && x%5==0 && x%7==0) {
        printf("divisible by 3,5 and 7");
    }
    else if (x%3==0) {
        printf("divisible by 3");
    }
    else if (x%5==0) {
        printf("divisible by 5");
    }
    else if (x%7==0) {
        printf("divisible by 7");
    }
    else {
        printf("not divisible by anyone");
    }
    return 0;
}