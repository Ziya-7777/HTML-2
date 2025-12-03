#include <stdio.h>
#include <string.h>


int main()
{
    const char name1[20];
    const char name2[20];
    
    printf("Enter your name: ");
    scanf("%s",name1);

    strcpy(name2,name1);

    printf("Your name: %s",name1);
    
    
    return 0;
}