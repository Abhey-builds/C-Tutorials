#include<stdio.h>
int main() {
    int a,b,c;
   // calculate the smaller number in three numbers;
    printf("enter the value of a,b,c : ");
    scanf("%d %d %d", &a,&b,&c);

    if (a<b && a<c) {
        printf("a is smalller number");
    }
    else if (b<a && b<c) {
        printf("b is smaller number");
    }
    else if (b==a && b==c && a==c){
        printf("a,b and c are equal numbers");
    }
    else{
        printf("c is smaller number");
    }
    return 0;
}