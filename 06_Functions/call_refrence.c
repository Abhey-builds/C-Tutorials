// call  by refrence of functioin ;
#include<stdio.h>
void swap(int *a, int *b)
{
     int temp;
     temp = *a;
     *a = *b;
     *b = temp;
}
   int main() 
   {  
    int a,b;
       printf("enter the value of a and b : ");
       scanf("%d %d", &a,&b);

       printf("Before swapping\n");
       printf("a is %d\n",a);
       printf("b is %d\n",b);

       swap(&a, &b);
       printf("after swapping\n");

       printf("a is %d\n",a);
       printf("b is %d\n", b);
       return 0;
   }