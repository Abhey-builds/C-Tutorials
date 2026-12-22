#include<stdio.h>
int main() {
 // print maximum among three numbers using ladder if else

 int a,b,c;
 printf("enter the value of a,b,c : ");
 scanf("%d %d %d", &a,&b,&c);

 if(a>b && a>c)
 {
    printf("%d is maximum",a);
 }
 else if(b>a && b>c) 
 {
    printf("%d is maximum",b);
 }
 else {
    printf("%d is maximum",c);
 }
 return 0;
}