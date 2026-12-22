#include<stdio.h>
int main() {
    int age;
    char gender;

    printf("enter age : ");
    scanf("%d", &age);

    printf("enter gender : ");
    scanf(" %c", &gender);

    if (age>=18) 
    {
        if (gender=='M') {
            printf("eligible male");
        }
          else {
                printf("eligible female");
            }
    } 
        else {
            printf("not eligible");
        }
        
    return 0;
}