#include<stdio.h>
 int square(int x);

 int square(int x ) {
    printf("%d is the square\n",x*x);

    return x*x;
 }

int main() {
    int a=4;
    square(a);

    int b=54;
    square(b);

    int c=31;
    square(c);

    int d=0;
    square(d);

    int m=-70;
    square(m);

    return 0;
}