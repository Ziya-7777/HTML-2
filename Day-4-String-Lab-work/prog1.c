#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char password[50];
    int letter=0,digit=0,special=0;
    int i,length;

    printf("Create your password: ");
    scanf("%s",password);

    length = strlen(password);

    for(i = 0; i < length; i++)
    {
        if(isalpha(password[i]))
        {
            letter = 1;
        }

        else if(isdigit(password[i]))
        {
            digit = 1;
        }

        else
        {
            special = 1;
        }  

       
    }

     if(length>=6 && letter && digit && special)
        {
            printf("\n Your password is strong...");
        }

        else
        {
            printf ("\n Your password is weak...");
        }

    return 0;
}