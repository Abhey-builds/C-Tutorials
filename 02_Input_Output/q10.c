#include<stdio.h> 
int main() {
    float meter;
    printf("enter meter : ");
    scanf("%f", &meter);

    float km = meter/1000;
    printf("km : % 2f",km);

    return 0;
}