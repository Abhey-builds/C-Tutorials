// pointers are used to store the address of integer,character,decimal;
#include<stdio.h>
int main() {
    int age=25;
    int *ptr = &age;
    
    //this is used to print the address of age in the memory of computer;
    //printf("%p\n",&age);
    printf("%u\n",&age);//address of the age;
    printf("%u\n",ptr);
    printf("%u", &ptr);//address of pointer;
   // %u and %p is used only in to print the address;
    return 0;
}