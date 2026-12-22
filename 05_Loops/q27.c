// print the number from 1 to 100 but if the number is greater than the 50 then stop the loop;
#include<stdio.h>
int main() {
    for(int i=1;i<=100;i++) {
        if(i>=50) {
            break;
    }
    printf("%d\n",i);
}
    return 0;
}  