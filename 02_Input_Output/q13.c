#include<stdio.h>
int main() {
    int base,height;

    printf("enter base : ");
    scanf("%d", &base);

    printf("enter height : ");
    scanf("%d", &height);

    int area = (base*height)*0.5;
    printf("area = %d",area);
    
    return 0;
}