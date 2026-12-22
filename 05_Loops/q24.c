// print all the number from 1 to 8 except 5;
#include<stdio.h>
int main() {

    for(int i=1;i<=8;i++) {
        if (i==5) {
            continue;
        }
    printf("%d\n",i);
    }
    return 0;
}