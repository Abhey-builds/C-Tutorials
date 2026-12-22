#include<stdio.h>
int main() {
    int age;
    float exp;

    printf("enter age : ");
    scanf("%d", &age);

    printf("enter exp : ");
    scanf("%f", &exp);
    
    //ladder if else
    if(age<18) 
    {
        printf("not eligible for job");
    }
       if(age>=18 && exp>4) 
       {  
        printf("eligible for job\n");
        printf("senior employe");
       }
        else if(age>=18 && exp>=2)
        {
            printf("eligible for job\n");
            printf("mid level employe");
        }
        else if(age>=18 && exp<1)
        {
            printf("eligible for job\n");
            printf("freshers");
        }
        return 0;
    }