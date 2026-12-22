#include<stdio.h>
int main() {
    int num;
    printf("enter num : ");
    scanf("%d", &num);
    
    // Ladder if else;
    if (num > 0) {
        printf("positive number");
    }
    else if (num < 0) {
        printf("negative number");
    }
    else {
        printf("zero");
    }
    return 0;
}