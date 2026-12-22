#include<stdio.h>
int main() {
    int bill;
    char gender;

    printf("enter bill : ");
    scanf("%d", &bill);

    printf("enter gender : ");
    scanf(" %c", &gender);

    if (bill>1000) 
    {
        if (gender == 'F') 
        {
            printf("20%% discount");
        }
            else {
            printf("10%% discount");
         }
    }
         else {
            printf("No discount");
         }
    
    return 0;
}