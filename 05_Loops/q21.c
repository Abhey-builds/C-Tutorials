//que keep taking numbers as input from user until user enters a number which is multiple of 7;
#include<stdio.h>
int main() {
    int n;

    do{
        printf("enter n : ");
        scanf("%d", &n);

        if(n%7==0) {
            break;
        }

    }while(1);
    printf("thank you \n");

    return 0;
}