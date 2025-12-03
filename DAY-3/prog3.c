#include <stdio.h>

int main()
{

    float b,h,area;

    printf("Enter the value for b:");
    scanf("%f",&b);

    printf("Enter the value for h:");
    scanf("%f",&h);

    area=0.5*b*h;
    printf("Area of triangle is %.2f",area);

    return 0;
}