
#include<stdio.h>
 int modulas(int x,int y);//function prototype;
 
  int modulas(int x,int y) {
    printf("modulas = %d\n",x%y); //function defination;
    return x%y;
  }
  int main()
  {
    int a=15; //functioin call;
    int b=7;

    modulas(a,b);

    int a1=23; //function call;
    int b1=12;

    modulas(a1,b1);

    int a2=65; // function call;
    int b2=65;

    modulas(a2,b2);

    return 0;
  }
    