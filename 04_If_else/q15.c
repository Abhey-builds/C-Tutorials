#include <stdio.h>
int main() {
    int marks;
    printf("enter marks : ");
    scanf("%d" , &marks);

    //nested if else statement
    if (marks>=40) 
    {
        if (marks>=75) {
            printf("good marks");
        }
            else  {
                printf("average");
        }
    }
        else {
            printf("fail");
        }
    return 0;
}