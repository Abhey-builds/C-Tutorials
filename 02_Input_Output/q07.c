#include <stdio.h>
int main() {
    float celcius,fahrenheite;

    printf("enter celcius : ");
    scanf("%f", &celcius);

    fahrenheite = (celcius*9/5) + 32;
    printf("fahrenheite : %f",fahrenheite);

    return 0;
}