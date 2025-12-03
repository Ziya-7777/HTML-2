#include <stdio.h>

int main()
{

    char name[50];
    int i=0;

    printf("Enter your name: ");
   

    while (1)
    {
        char ch = getchar();
        if( ch == '\n')
        break;
        name[i] = ch;
        i++;
    }

    name[i] = '\0';
    
    for(i = 0; name[i] != '\0'; i++)
    {
        if(name[i]>= 65 && name[i]<= 90)
        {
            name[i] = name[i] + 32;
        }

        else if(name[i]>= 97 && name[i]<= 122)
        {
            name[i] = name[i] - 32;
        }
        printf("%c",name[i]);
    }

    return 0;
}