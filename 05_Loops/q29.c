// print the number from 1 to 100 skip the even number and loop will stop after 70;
#include<stdio.h>
int main () {
    for(int i=1;i<=100;i++) {
        if(i%2==0) {
            continue;
        }
        if(i>75) {
            break;
        }
        printf("%d\n",i);
    }
    return 0;
}