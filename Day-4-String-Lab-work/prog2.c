#include <stdio.h>
#include <string.h>

int main()
{
    char email[50];
    char password[50];
    char name1[]="ziyamalkani333@gmail.com";
    char name2[]="Ziyamalkani10";

    printf("Enter your email: ");
    scanf("%s",email);

    printf("Enter your password: ");
    scanf("%s",password);

    if(strcmp(email,name1) == 0 && strcmp(password,name2) == 0)
    {
        printf("\n Login was successful...");
    }

    else
    {
        printf("\n Invalid email or password...");
    }

    return 0;
}