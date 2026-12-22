#include <stdio.h>
int main(){
    float radius;

    printf("enter radius : ");
    scanf("%f", &radius);

    float area_circle = 3.14*radius*radius;
    float perimeter_circle = 2*3.14*radius;

    printf("area_circle : %f\n",area_circle);
    printf("perimeter_circle : %f\n",perimeter_circle);

    return 0;
}