#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int k=n-1,m=1;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=k;j++)
        {
            printf("  ");
        }
        for(int l=1;l<=m;l++)
        {
            printf("* ");
        }
        k--;
        m++;
        printf("\n");
    }
}