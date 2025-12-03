#include <stdio.h>

int main()
{
    int sum=0,n;

    printf("Enter n: ");
    scanf("%d",&n);

    int i = 1;
    while(i<n)
    {
        printf("%d ",i);
        sum += i;
        i++;
    }

    printf("\nsum of all is: %d",sum);

    return 0;
}