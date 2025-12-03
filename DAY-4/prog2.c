#include <stdio.h>

int main()
{

    int eID,basicsalary;
    float HRA,MA,DA,TA,PF,PT,gross,netsalary;
    char name[20];

    printf("Enter employee ID:");
    scanf("%d",&eID);

    printf("Enter employee name:");
    scanf("%s",&name);

    printf("Enter employee basicsalary:");
    scanf("%d",&basicsalary);

    HRA = basicsalary * 0.7;
    MA = basicsalary * 0.06;
    DA = basicsalary * 0.9;
    TA = basicsalary * 0.02;
    PF = basicsalary * 0.6;
    PT = basicsalary * 0.1;

    gross = basicsalary+HRA+MA+DA+TA;
    netsalary = gross-PF-PT;

    printf("\neID: %d",eID);
    printf("\nname: %s",name);
    printf("\nbasicsalary: %d",basicsalary);
    printf("\nHRA: %.2f",HRA);
    printf("\nMA: %.2f",MA);
    printf("\nDA: %.2f",DA);
    printf("\nTA: %.2f",TA);
    printf("\nPF: %.2f",PF);
    printf("\nPT: %.2f",PT);
    printf("\ngross: %.2f",gross);
    printf("\nnetsalary: %.2f",netsalary);

}