#include <stdio.h>


int main()
{
   const float r=8.8;
   float p,n,simple_interest;

   printf("Enter the value for p:");
   scanf("%f",&p);

   printf("Enter the value for n:");
   scanf("%f",&n);

   simple_interest=p*r*n/100;
   printf("simple interest is %.2f",simple_interest);

   return 0;
}