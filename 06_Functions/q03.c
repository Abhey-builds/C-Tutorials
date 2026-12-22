#include<stdio.h> 
  float product(float x,float y); // function prototype;

  float product(float x,float y) { //function defination;
    printf("product is %.2f\n",x*y);
    return x*y;
  }

int main() 
{
    float a=45.2;
    float b=23.5;

    product(a,b);

    float c=12.6;
    float d=23;     //function call;

    product(c,d);

    float m=4.54;
    float n=2.1;

    product(m,n);

    return 0;
}
  