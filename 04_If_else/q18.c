#include<stdio.h>
int main() {
    int password,username;

    printf("enter username : ");
    scanf("%d", &username);

    printf("enter password : ");
    scanf("%d", &password);

    if (username == 12345) 
    {
        if (password == 2121) 
        {
        printf("login succesfully");
        }
     else {
        printf("invalid password");
         }
    }
    else {
        printf("invalid username");
    }
    return 0;

}