#include<stdio.h>
int main() {
    float speed, time,distance;

    printf("enter distance: ");
    scanf("%f", &distance);

    printf("enter time : ");
    scanf("%f", &time);

 speed = distance/time;
    printf("speed is %.2f",speed);

    return 0;
}