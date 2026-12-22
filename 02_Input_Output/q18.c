#include<stdio.h>
int main() {
    int basic_salary,HRA,DA;

    printf("enter basic_salary : ");
    scanf("%d", &basic_salary);

    printf("enter HRA : ");
    scanf("%d", &HRA);

    printf("enter DA : ");
    scanf("%d", &DA);


    int gross_salary =basic_salary+ HRA+DA;

    printf("gross_salary : %d", gross_salary);

    return 0;
}