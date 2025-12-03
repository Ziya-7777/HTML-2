#include <stdio.h>
#include <string.h>

int main()
{
    char firstname[50]= "Ziya";
    char lastname[50]= "Malkani";
    int isValid;

    printf("Enter your firstname: ");
    scanf("%s",firstname);

    printf("Enter your lastname: ");
    scanf("%s",lastname);

    isValid = strcmp(firstname,lastname);

     if (isValid == 0)
     {
        printf("\n Both names are same: ");
     }
    else
    {
        printf("\n Names are different: ");
    }
        

    printf("%d",isValid);

    return 0;
}