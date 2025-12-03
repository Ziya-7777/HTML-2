#include <stdio.h>

int main()
{

    int rollno,sub1,sub2,sub3,total;
    char name[8];
    float avg;

    printf("Enter rollno:");
    scanf("%d",&rollno);

    printf("Enter name:");
    scanf("%s",&name);

    printf("Enter marks of sub1:");
    scanf("%d",&sub1);

    printf("Enter marks of sub2:");
    scanf("%d",&sub2);

    printf("Enter marks pf sub3:");
    scanf("%d",&sub3);

    total=sub1+sub2+sub3;
    avg=total/3;

    printf("\nrollno %d",rollno);
    printf("\nname %s",name);
    printf("\nsub1 %d",sub1);
    printf("\nsub2 %d",sub2);
    printf("\nsub3 %d",sub3);
    printf("\nTotal marks obtained %d",total);
    printf("\naverage marks %.2f",avg);

    return 0;
}