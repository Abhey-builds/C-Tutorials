#include<stdio.h>
int main() {
    int days;
    printf("enter days(1-7) : ");
    scanf("%d", &days);

    switch (days) {
        case 1:
        printf("sunday,weekend");
        break;

        case 2:
        printf("monday,weekday");
        break;

        case 3:
        printf("tuesday,weekday");
        break;

        case 4:
        printf("wednesday,weekday");
        break;

        case 5:
        printf("thursday,weekday");
        break;

        case 6:
        printf("friday,weekend");
        break;

        case 7:
        printf("saturday,weekend");
        break;

        default:
        printf("invalid day");
    }
    return 0;
}