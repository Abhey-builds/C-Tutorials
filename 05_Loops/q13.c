#include<stdio.h>
int main() {
// this code is used to print the even number between 1 and 100;
    for(int i=1;i<=100;i++) {
       if(i%2==0) {
        printf("%d\n",i);
       }
    }

    return 0;
}