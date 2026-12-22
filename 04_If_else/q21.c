#include<stdio.h>
int main() {

    int num;
    printf("enter num : ");
    scanf("%d", &num);

    if (num>0) 
    {
        if (num%2==0) 
        {
            printf("even num");
        }
            else {
                printf("odd num");
            }
     }
        else if (num<0) 
        {
            printf("negative num");

        }  else {
                printf("zero");
            }

    return 0;
}