#include<stdio.h>
int main()
{
    int num1,num2,count=0;
    int first=0,sec=1,sum=0;
    scanf("%d %d",&num1,&num2);
    for(int i=1;;i++)
    {
        sum=first+sec;
        first=sec;
        sec=sum;
        if(first%num1==0)
        {
            count++;
        }
        if(count==num2)
        {
            printf("%d",i);
            break;
        }
    }
return 0;
}