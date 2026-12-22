#include<stdio.h>
int main() {
    int n,rev=0,rem;

    printf("enter n : ");
    scanf("%d", &n);

    for( ;n>0;n=n/10) {
        rem=n%10;
        rev =rev*10+rem;
    }
    printf("reverse = %d",rev);

    return 0;
}