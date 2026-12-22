#include<stdio.h>
int main() {
    int num;

    printf("enter num : ");
    scanf("%d", &num);

    //ladder if else;
    if (num %5 == 0) 
      {
         printf("divisible by 5");
     }
    else if (num%11 == 0) 
    {
        printf("divisible by 11");
    }
    else if (num%5==0 && num%11==0) 
    {
        printf("divisible by both 5 and 11");
    }
    else {
        printf("not divisible by both of them");
    }
    return 0;
}