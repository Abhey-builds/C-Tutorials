 // to print that sum of two numbers in function;
 #include<stdio.h>
 // function prototype;
  int sum(int x,int y);
   
  // function defination;
  int sum(int x,int y){
   printf("%d is the sum\n",x+y);
   return x+y;
}

 int main() {
  // function call;

   int a=12;
   int b=15;

   sum(a,b);

   
   int a1=15;
   int b1=17;

   sum(a1,b1); 

   int a2=112;
   int b2=123;

   sum(a2,b2); //function call;

 return 0;
 }
 