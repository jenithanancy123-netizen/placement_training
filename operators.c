#include<stdio.h>
int main()
{
 int a=10,b=20;
 //arithmetic operator
 printf("%d",a+b);
 printf("%d\n",a-b);
 printf("%d\n",a/b);
 printf("%d\n",a%b);
 printf("%d\n",a*b);
 //relational operator
 printf("%d\n",a==b);
 printf("%d\n",a!=b);
 printf("%d\n",a>b);
 printf("%d\n",a<b);
 printf("%d\n",a>=b);
 printf("%d\n",a<=b);
 //logical operator
 printf("%d\n",-5>3 && 17>8);
 printf("%d\n",5<3 || 17>8);
printf("%d\n",!(-5>3 || 78>4));
//assignment operator
int c=5;
c=c+10;
c+=10;
printf("5d\n",c);
//unary operator
int d=22;
printf("%d %d %d %d %d",d++,++d,d,++d,--d,d--);
}
