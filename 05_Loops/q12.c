#include<stdio.h>
int main() {
    int n;
    printf("enter n : ");
    scanf("%d", &n);
// use this code to print any table;
    for(int i=1;i<=10;i++) {
       printf("%d\n",n*i);
    }
    return 0;
}