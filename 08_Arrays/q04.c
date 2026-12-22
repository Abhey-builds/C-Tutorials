//pointer arithmetic in float value : ptr++ = 4 bytes increases; ptr-- = 4 byte decreases;
#include<stdio.h> 
int main() {
    float price = 275.00;
    float *ptr = &price;
    
    printf("price is %u\n", ptr);
    ptr++;
    printf("price is %u\n", ptr);
    ptr--;
    printf("price is %u", ptr);

    return 0;
}