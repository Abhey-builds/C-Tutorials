#include<stdio.h>
int main() {

    char signal;
    printf("enter signal(R,Y,G) : ");
    scanf(" %c", &signal);

    switch(signal) {

        case 'r':
        case 'R':
        printf("Stop");
        break;

        case 'y':
        case 'Y':
        printf("Wait");
        break;

        case'g':
        case 'G':
        printf("GO");
        break;

        default:
        printf("invalid signal");
    }
    return 0;
}