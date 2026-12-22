#include<stdio.h>
int main() {
   float base,height;
   printf("enter base : ");
   scanf("%f", &base);

   printf("enter height : ");
   scanf("%f", &height);

   float area = (base*height)*0.5;
   printf("area : %f",area);

   return 0;
}