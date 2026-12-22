#include<stdio.h>
int main() {
    int age,exp;
    printf("enter age : ");
    scanf("%d", &age);

    printf("enter exp : ");
    scanf("%d" ,&exp);

    if (age>=21) 
    {
        if (exp>3) {
            printf("high salary job");
        }
           else {
                printf("Entry level job");
            }
    } 
        else {
            printf("not eligible for job");
        }
        return 0;
}