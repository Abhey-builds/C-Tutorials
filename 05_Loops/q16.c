// this code is used to find the sum first n natural  number;
#include<stdio.h>
int main() {
    int n;

    printf("enter n : ");
    scanf("%d", &n);

    int sum=0;
    for(int i=1;i<=n;i++) {
        sum = sum+i;
    }
    printf("sum = %d",sum);
    return 0;
}