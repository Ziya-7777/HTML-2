#include <stdio.h>

int main()
{
    char name[100];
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

    for(int i = 0; name[i] != '\0'; i++)
    {
        if(name[i]>= 65 && name[i]<= 90)
        {
            name[i] = name[i] + 32;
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