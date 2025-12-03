#include <stdio.h>
int main()
{

    int a,b;
    printf("Enter the value of a:");
    scanf("%d",&a);

    printf("Enter the value of b:");
    scanf("%d",&b);

    printf("\nWithout Using third variable");

    printf("\n\nBefore Swap");
    printf("\nvalue of a is %d",a);
    printf("\nvalue of b is %d",b);

    a=a+b;
    b=a-b;
    a=a-b;

    printf("\n\nAfter Swap");
    printf("\nvalue of a is %d",a);
    printf("\nvalue of b is %d",b);

    return 0;
}