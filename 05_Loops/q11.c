#include<stdio.h>
int main() {
    int n;

    printf("enter number : ");
    scanf("%d", &n);

    int i=1;
    int sum=0;
    while(i<=n) {
        sum = sum+i;
        i++;
    }
    
printf("sum is %d",sum);
return 0;
}