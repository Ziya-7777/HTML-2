#include <stdio.h>

int main()
{
    char name[20];
    int i;
    char ch;

    printf("Enter your name: ");
    
    while (1)
    {
        char ch = getchar();
        if( ch == '\n')
        break;
        name[i] = ch;
        i++;
    }

    for(i = 0; name[i] != '\0'; i++)
    {
        if(name[i]>= 97 && name[i]<= 122)
        {
            name[i] = name[i] - 32;
        }

         else
        {
            name[i] = ch;
            i++;
        }
        printf("%c",name[i]);
    }

    name[i] = '\0';    
    return 0;
}