#include<stdio.h>

 float simple_interest(float p,float r,float t)
 
  {float simple_interest;

    simple_interest = (p*r*t)/100;
    
   return simple_interest;
  }
 int main()
 {
    float p=5000;
    float r=5;
    float t=2;
    
   float result=  simple_interest(p,r,t);

   printf("simple_interest is %.2f",result);

    return 0;
 }
   