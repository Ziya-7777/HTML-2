#include <stdio.h>

int main()
{
    int sum=0,n;
    float avg;

    printf("Enter n: ");
    scanf("%d",&n);

    int i = 1;
    while(i<n)
    {
        printf("%d ",i);
        sum += i;
        i++;
        avg = (float)sum / (float)2;
    }

    printf("\nsum of all is: %d",sum);
    printf("\naverage of all is %.2f",avg);

    return 0;
}