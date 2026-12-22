#include<stdio.h>
  //function prototype;
  void good_morning();
  void good_afternoon();
  void good_evening();

 //functoin defination;
  void good_morning() {
    printf("good_morning\n");
  }
  void good_afternoon() {
    printf("good_afternoon\n");
  }
  void good_evening() {
    printf("good_evening\n");
  } 
  int main()
  {  //function call;
    good_morning();
    good_afternoon();
    good_evening();

    return 0;
  }

  
