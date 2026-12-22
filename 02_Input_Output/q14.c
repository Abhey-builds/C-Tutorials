#include<stdio.h>
int main() {
    int ruppes;
    printf("enter ruppes : ");
    scanf("%d", &ruppes);

    int paise = 100*ruppes;
    printf("paise : %d", paise);

    return 0;
}