#include <stdio.h>
int main(){
    int km;
    printf("enter km : ");
    scanf("%d", &km);

    int m = 1000*km;
    printf("m : %d",m);

    return 0;
}