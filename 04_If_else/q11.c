#include<stdio.h>
int main() {
    float temp;

    printf("enter temp : ");
    scanf("%f", &temp);

    if (temp<=0) 
    {
        printf("frezzing");
    }
    else if (temp>0 && temp<=20.5) 
    {
        printf("cold");
    }
    else if (temp>20.5 && temp<=35) 
    {
        printf("normal");
    }
    else if (temp>35 && temp<=45) 
    {
        printf("hot");
    }
    else
    {
        printf("very hot");
    }
    return 0;
}