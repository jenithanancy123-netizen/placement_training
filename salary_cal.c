#include<stdio.h>
int main()
{
    float salary,years,bonus,total;
    printf("enter the salary:");
    scanf("%f",&salary);
    printf("enter the year of experience:");
    scanf("%f",&years);
    if(years>10)
    {
        bonus=0.20*salary;
    }
    else if(years>=5 && years<=10)
    {
        bonus=0.10*salary;
    }
    else
    {
        bonus=0.05*salary;
    }
    printf("_____employee salary details_____\n");
    total=salary+bonus;
    printf("basic salary:%.2f\n",salary);
    printf("bonus amount:%.2f\n",bonus);
    printf("final salary:%.2f\n",total);

   }
