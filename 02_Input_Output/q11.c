#include <stdio.h>
int main () {
    float principle,rate,time;

    printf("enter principle : ");
    scanf("%f", &principle);

    printf("enter rate : ");
    scanf("%f", &rate);

    printf("enter time : ");
    scanf("%f", &time);

    float simple_interest = (principle*rate*time)/100;
    float total_amount = principle+simple_interest;

    printf("simple_interest = %f\n", simple_interest);
    printf("total_amount = %f\n",total_amount);


    return 0;
}