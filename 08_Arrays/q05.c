// pointer arithmetic in char value : ptr++ = 1 byte increases in char; simiarly in ptr-- = 1byte decreases;
#include<stdio.h> 
int main() {
    char star = '*';
    char *ptr = &star;
    printf("star is %u\n", ptr);
    
    ptr++;
    printf("star is %u\n", ptr);
    ptr--;
    printf("star is %u", ptr);

    return 0;
}