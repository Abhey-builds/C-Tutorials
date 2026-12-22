#include<stdio.h>
  void even(int n);  // function prototype;
 void odd(int m);
 
 void even(int n) {
   if(n%2==0) {                            // function defination;
    printf("%d is an even number \n",n);
   }
}

 void odd(int m) {
    if (m%2!=0) {                           
        printf("%d is an odd number\n",m);     //functio defination;
    }
 }

int main() 
{
    int a=31;
    odd(a);

    int b=54;
    even(b);

    int c=71;
    odd(c);

    int d=2;
    even(d);
    
    return 0;
}