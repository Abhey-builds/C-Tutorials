//This function is used to identify that the smallest number between 3 numbers;
#include<stdio.h>
  void smallest(int x,int y,int z);

  void smallest(int x,int y,int z) {
    if(x<y && x<z) {
        printf("%d is a smallest number\n",x);
    }

    else if(y<x && y<z) {
        printf("%d is a smallest number\n",y);
    }

    else{
        printf("%d is smallest number\n",z);
    
    }
  }
  int main()
  {
    int a=12;
    int b=1;
    int c=-98;
    smallest(a,b,c);

    int p=789;
    int q=76;
    int r=234;
    smallest(p,q,r);

    int m=12;
    int n=586;
    int o=2346;
    smallest(m,n,o);

    return 0;
  }
  