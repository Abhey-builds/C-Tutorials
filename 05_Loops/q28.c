//print the number from 1 to 30. But the multiples of 5 will be skip and after the 25 loop will be stop;
#include<stdio.h>
int main() {
    for(int i=1;i<=30;i++) {
        if(i%5==0) {
            continue;
          }  if(i>25) {
            break;
            }
            printf("%d\n",i);
        }
    return 0;
}