#include <stdio.h>
#include <string.h>

int main()
{
    char name1[20];
    char name2[20];
    int i, len;
    
    printf("Enter your name: ");
    scanf("%s",name1);

    strcpy(name2,name1);
    
    len = strlen(name2);
    for (i = 0; i < len / 2; i++) 
    {
        char temp = name2[i];
        name2[i] = name2[len - i - 1];
        name2[len - i - 1] = temp;
    }
    
   
    printf("\n Enter your name2: %s",name2);

    return 0;
}