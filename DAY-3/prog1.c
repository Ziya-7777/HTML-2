#include <stdio.h>

int main()
{

    const float PI=3.14;
    float r,area;

    printf("Enter the value of r:");
    scanf("%f",&r);

    area=PI*r*r;
    printf("Area of circle is %.2f",area);

    return 0;
}

