#include<stdio.h>
int main(){
    int num;
    printf("enter num: ");
    scanf("%d", &num);

    if (num>0) 
    {
        if (num>50) 
        {
            printf("positive and greater than 50");
        }
        else {
            printf("positive and less/equal to 50");
        }
    } 
    if (num<0)
     {
            if (num<-50) 
            {
                printf("negative and less than -50");
            }
        else {
            printf("negative and greter/equal to -50");
        } 
    }  
    else {
        printf("zero");
    } 
    return 0;
}