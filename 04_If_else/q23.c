#include<stdio.h>
int main() {
    int salary;

    printf("enter salary : ");
    scanf("%d", &salary);

    if (salary>=30000) 
    {
        if (salary>=50000) 
        {
            printf("High salary");
        }
        else {
            printf("Good salary");
        }
    }
    else {
        printf("Low salary");
    }
    return 0;
}