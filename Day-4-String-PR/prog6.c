#include <stdio.h>
#include <string.h>

int main()
{
    char firstname[50]= "Ziya";
    char lastname[50]= "Malkani";

    printf("Enter your firstname: ");
    scanf("%s",firstname);

    printf("Enter your lastname: ");
    scanf("%s",lastname);

    strcat(firstname,lastname);

    printf("Enter your full name: %s",firstname);

    return 0;
}