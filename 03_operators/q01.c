//Arithmatic opertors;
#include<stdio.h>
int main() {
    int a,b;
    printf("enter a : ");
    scanf("%d", &a);

    printf("enter b : ");
    scanf("%d", &b);

    int sum = a+b;
    int difference = a-b;
    int product = a*b;
    int modulas = a%b;

    printf("sum : %d\n", sum);
    printf("difference : %d\n", difference);
    printf("product : %d\n",product);
    printf("modulas : %d", modulas);

    return 0;

}