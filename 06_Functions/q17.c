#include<stdio.h>
  void positive(int n);
   void negative(int m);
   void zero(int p);

    void positive(int n) {
   if(n>0) {
      printf("%d is positive number\n",n);
   }
}
  void negative(int m) {
   if(m<0) {
      printf("%d is negative number\n",m);
   }
  }
  void zero(int p) {
   if(p==0) {
      printf("%d is zero\n",p);
   }
  }
 int main()
 {
   int A=45;
   positive(A);

   int B=0;
   zero(B);

   int t=-9;
   negative(t);

    return 0;
 }