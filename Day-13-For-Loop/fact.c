#include <stdio.h>

int main()
{

    int fact=1,i,n;

    printf("Enter n:");
    scanf("%d",&n);

    for (i = n; i>=1; i--)
    {
        fact=i*fact;
    }

    printf("factorial of i is %d",fact);
    return 0;
    
}