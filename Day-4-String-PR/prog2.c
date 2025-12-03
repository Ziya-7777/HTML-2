#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char name[20];
    int length,i;
    
    printf("Enter your name: ");
    scanf("%s",name);

    for (i = 0; name[i] != '\0'; i++) 
    {
        name[i] = toupper(name[i]);
    }

    printf("Your name in upper-case: %s",name);
    
    
    return 0;
}