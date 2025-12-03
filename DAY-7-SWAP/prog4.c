#include <stdio.h>
int main()
{

    int a,b,temp;
    printf("Enter the value of a:");
    scanf("%d",&a);

    printf("Enter the value of b:");
    scanf("%d",&b);

    printf("Using Third variable");

    printf("\n\nBefore Swap");
    printf("\nvalue of a is %d",a);
    printf("\nvalue of b is %d",b);

    temp=a;
    a=b;
    b=temp;

    printf("\n\nAfter Swap");
    printf("\nvalue of a is %d",a);
    printf("\nvalue of b is %d",b);
    return 0;
}