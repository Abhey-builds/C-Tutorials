#include <stdio.h>
int main() {
    int a,b;

    printf("enter a : ");
    scanf("%d", &a);

    printf("enter b : ");
    scanf("%d", &b);

    int modulas = a%b;
    printf("modulas : %d",modulas);

    return 0;
}