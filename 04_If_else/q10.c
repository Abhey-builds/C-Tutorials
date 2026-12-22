#include<stdio.h>
int main() {
    int age;

    printf("enter age : ");
    scanf("%d", &age);

    //Ladder if else statement
    if (age>=0 && age<=12) 
    {
        printf("child");
    }
    else if (age>=13 && age<=19) 
    {
        printf("teenager");
    }
    else if (age>=20 && age<59) 
    {
        printf("adult");
    } 
    else
    {
        printf("senior citizen");
    }
    return 0;
}