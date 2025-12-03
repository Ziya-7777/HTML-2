#include <stdio.h>
#define PI 3.14
#define A 2

int main()
{

   float r,perimeter;

   printf("Enter the value for r:");
   scanf("%f",&r);

   perimeter=A*PI*r;
   printf("Perimeter of circle is %.2f",perimeter);

   return 0;
}