#include<stdio.h>
int main()
{
    int a=100;
    int *p=&a;
    printf("%d\n",a);
    printf("%p\n",p);
    printf("%d\n",*p);
    *p=100;
    printf("%d",a);
    int **q=&p;
    printf("%p",q);
    printf("%d",**q);
     
}