#include <stdio.h>

int main()
{
    int fact=1,n;

    printf("Enter n: ");
    scanf("%d",&n);

    int i = n;
    while(i>=1)
    {
        printf("%d ",i);
        fact *= i;
        i--;
    }

    printf("\nfactorial of all is: %d",fact);

    return 0;
}