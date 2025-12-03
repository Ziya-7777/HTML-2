#include <stdio.h>
#include <string.h>

int main()
{
    char name[20];
    int length;

    printf("Enter your name: ");
    scanf("%s",&name);

    length = strlen(name);

    printf("\n Name: %s",name);
    printf("\n Length: %d",length);

    return 0;
}