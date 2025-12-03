#include <stdio.h>
int main()
{

    int a=10,b=20;

    printf("Enter the value of a:");
    scanf("%d",&a);

    printf("Enter the value of b:");
    scanf("%d",&b);

    if(a>=b)
    {
        printf("A is maximum");
    }

    else
    {
        printf("B is maximum");
    }
    return 0;
}