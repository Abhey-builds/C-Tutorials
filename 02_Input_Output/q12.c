#include<stdio.h>
int main() {
    int eng_marks,maths_marks,sci_marks,hindi_marks,sst_marks;

    printf("enter eng_marks(0-100) :  ");
    scanf("%d", &eng_marks);

    printf("enter maths _marks(0-100) : ");
    scanf("%d", &maths_marks);

    printf("enter sci_marks(0-100) : ");
    scanf("%d", &sci_marks);

    printf("enter hindi_marks(0-100) : ");
    scanf("%d", &hindi_marks);

    printf("enter sst_marks(0-100) : ");
    scanf("%d", &sst_marks);

    int total_marks = eng_marks+maths_marks+sci_marks+hindi_marks+sst_marks;
    float average_marks = (total_marks)/5;
    int percentage = (eng_marks+maths_marks+sci_marks+hindi_marks+sst_marks)*100/500;

    printf("total_marks : %d\n",total_marks);
    printf("average_marks : %f\n",average_marks);
    printf("percentage : %d\n",percentage);

    return 0;
}