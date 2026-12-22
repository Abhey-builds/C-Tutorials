#include<stdio.h>
int main(){
    float fahrenheite,celcius;

    printf("enter fahrenheite : ");
    scanf("%f", &fahrenheite);

    celcius = (fahrenheite - 32)*5/9;
    printf("celcius : %f",celcius);

    return 0;
}