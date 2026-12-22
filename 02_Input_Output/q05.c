#include<stdio.h>
int main(){
    int length,breadth;
    printf("enter length : ");
    scanf("%d", &length);

    printf("enter breadth : ");
    scanf("%d", &breadth);

    int area_rectangle  = length*breadth;
    int perimeter_rectangle = 2*(length+breadth);

    printf("area_rectangle : %d\n", area_rectangle);
    printf("perimeter_rectangle : %d\n",perimeter_rectangle);

    return 0;
}