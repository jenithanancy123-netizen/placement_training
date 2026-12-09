#include<stdio.h>
int main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if(a>b)
    {
        if(a>c)
        {
            printf(" is greater");
        }
        else{
            printf("c is greater");
        }
    }
    else{
        if(b>c)
        {
            printf("B is greater");
        }
        else{
            printf("C is greater");
        }

        }
    }
