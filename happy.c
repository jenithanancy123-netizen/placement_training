#include<stdio.h>
#include<stdbool.h>

bool isHappy(int n) {
    if(n<=0)
    return 0;
    int sum;
    while(n>1 && n!=4)
    {
        sum=0;
        while(n!=0){
            int rem=n%10;
            sum =sum+rem*rem;
            n=n/10;
        }
        n=sum;
    }
    return n==1;

}
int main()
{
    int n,c;
    printf("enter n:");
    scanf("%d",&n);
    c=isHappy(n);
    
}