#include <stdio.h>

int main()
{

    int n,first,last,sum;

    printf("Enter n:");
    scanf("%d",&n);

    last = n % 10;

    while (n>=10)
    {
        n = n/10;
    }

    first = n;

    sum = first + last;

    printf("Sum of first and last digit is %d",sum);

    return 0;
    
}