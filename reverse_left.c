#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int sp=0,m=n;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=sp;j++)
        {
            printf("  ");
        }
        for(int l=1;l<=m;l++)
        {
            printf("* ");
        }
        sp++;
        m--;
        printf("\n");
    }
}