// pointer arithmetic = ptr++ = 4 byte increases , similarly ptr-- = 4 byte decreaces in integer;
#include<stdio.h>
int main() {
    int age = 23;
    int *ptr = &age;
     printf("ptr = %u\n", ptr); //print the value of memory address(age)
    ptr++;
    printf("ptr = %u\n", ptr); //print memory address increment value(4 bytes increases )
    ptr--;
    printf("ptr = %u", ptr); //print the memory address decrement value(4 byte decreases)

    return 0;
}