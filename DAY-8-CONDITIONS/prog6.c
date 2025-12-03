#include <stdio.h>
int main()
{

    int rollno,sub1,sub2,sub3,total;
    float avg;
    char name[20];

    printf("Enter your rollno:");
    scanf("%d",&rollno);

    printf("Enter your name:");
    scanf("%s",&name);

    printf("Enter the marks of sub1:");
    scanf("%d",&sub1);

    printf("Enter the nmarks of sub2:");
    scanf("%d",&sub2);

    printf("Enter the marks of sub3:");
    scanf("%d",&sub3);

    total = sub1+sub2+sub3;
    avg = total/3;

    printf("\nTotal marks obtained is: %d",total);
    printf("\nAverage obtained is: %.2f",avg);

    if(sub1>=34,sub2>=34,sub3>=34)
    {
        printf("PASS");
    }

    else
    {
        printf("FAIL");
    }

    if (avg>=83)
    {
        printf("Grade A");
    }

    else if (avg>=60)
    {
        printf("Grade B");
    }

    else if (avg>=35)
    {
        printf("Grade C");
    }

    else
    {
        printf("PASS CLASS");
    }
    return 0;
    
    
    

}