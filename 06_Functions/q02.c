//que=write two function one to print hello and second to print goodbye;
#include<stdio.h>

void hello(); // function prototype;
void goodbye();

void hello() {
    printf("hello\n");
}
                        //function defination;
void goodbye() {
    printf("goodbye\n");
}
int main() {
    hello();
    goodbye();   //function call;
    hello();

return 0;
}