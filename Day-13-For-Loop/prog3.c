#include <stdio.h>

int main()
{

    int n,count=0;

    printf("Enter n:");
    scanf("%d",&n);

    if (n==0)
    {
        count=1;
    }

    else
    {
        if (n<0)
        {
            n=-n;
        }
        
        while (n!=0)
        {
            n=n/10;
            count++;
        }
        
    }

    printf("\n Total digits: %d",count);

    return 0;
    
}