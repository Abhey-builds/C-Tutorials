#include<stdio.h>
int main() {
    int n;

    for(int i=1;i<10;i++) {
        printf("enter n : ");
    scanf("%d", &n);

        if(n<0) {
            continue;
        }
        if(n==0) {
            break;
        }
        printf("%d\n",n);
    }
     printf("thank you"); 
    return 0;
}