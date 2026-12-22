#include<stdio.h>
int main() {
   int age;
   printf("enter age : ");
   scanf("%d", &age);

   // nested if else 
   if (age>=18) 
   {
    if (age>=21)
    {
        printf("can marry");
    }
        else {
        printf("not eligible for marriage");
        }
   }
    else {
    printf("minor");
   }
   return 0;
}
    