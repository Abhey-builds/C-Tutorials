#include<stdio.h>
int main () {
    int marks,attendence;

    printf("enter attendence : ");
    scanf("%d", &attendence);

    printf("enter marks : ");
    scanf("%d", &marks);

    //Nested if else statement;
    if (attendence<75) 
    {
        printf("not eligible");
    }
    else {
        if (marks>=90) 
        {
            printf("exellent");
        }
        else if (marks>=80 && marks<=89) 
        {
            printf("very good");
        }
        else if (marks>=70 && marks<=79) 
        {
            printf("good");
        }
        else if (marks>=60 && marks<=69) 
        {
            printf("average");
        }
        else 
        {
            printf("fail");
        }
    }
    return 0;
}