// print the number from 1 to 100 mltiples of 3 will be skip,multiples of 5 will stop the loop and toher nmber will be print;
#include<stdio.h>
int main() {
    int i;
    for(i=1;i<=100;i++) {
        if(i%5==0) {
            break;
        }
         if(i%3==0) {
            continue;
         }
        printf("%d ",i);
    }
    return 0;
}