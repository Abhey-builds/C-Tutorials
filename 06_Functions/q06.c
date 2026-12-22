#include<stdio.h>

 int difference(int x,int y); // functoin prototype;


 //function defination ;
  int difference(int x,int y) {
    printf("%d is the difference\n",x-y);
    return x-y;
  }
  
int main() {
    int a = 45;
    int b = 23;
    difference(a,b);

    int p = 678;
    int q = 453;
    difference(p,q);

    int m = 87;
    int n = 234; 
    difference(m,n);

    int i=100;
    int j=100;
    difference(i,j);

  return 0;
}
    
