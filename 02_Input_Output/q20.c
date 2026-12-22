#include<stdio.h>
int main() {
    float weight,height,bmi;
     printf("enter weight : ");
     scanf("%f", &weight);

     printf("enter height : ");
     scanf("%f", &height);

      bmi = weight/(height*height);

     printf("bmi = %.2f", bmi);

     return 0;
}