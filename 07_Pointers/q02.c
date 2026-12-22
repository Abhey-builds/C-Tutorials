#include<stdio.h>
int main() {
    int age = 23;
    int *ptr = &age;

    //to print the value of age;
    printf("%d\n", age);
    printf("%d\n", *ptr);
    printf("%d", *(&age));

    return 0;
}