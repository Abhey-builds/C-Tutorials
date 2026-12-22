#include<stdio.h>
 void table(int n);

 void table(int n)
 {
    for(int i=1;i<=10;i++) {
        printf("%d x %d = %d\n",n,i,n*i);
    }
 }
int main() {

    int a=12;
    table(a);

    int b=2;
    table(b);

    return 0;
}