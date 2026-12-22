#include<stdio.h>

  void maximum(int x,int y);
  
  void maximum(int x,int y)
  {
    if(x>y) {
        printf("%d is a maximum\n",x);
    }

    else if(y>x)
    {
        printf("%d is maximum\n",y);
    }

    else {
        printf("both number are equal");
    }

  }


int main() 
{
 // function call;   
 int a=43;
 int b=21;
 maximum(a,b);

 int c=-9;
 int d=-2;
 maximum(c,d);

 int e=1887;
 int f=313456;
 maximum(e,f);

 int m=43;
 int n=43;
 maximum(m,n);

    return 0;
}