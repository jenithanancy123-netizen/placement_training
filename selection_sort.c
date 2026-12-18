#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
    scanf("%d",&arr[i]);
    }
    for(int i=0;i<n-1;i++)
{
    int pos=i;
    int min=arr[i];
    for(int j=i+1;j<n;j++){
        if(min>arr[j]){
            min=arr[j];
            pos=j;
        }
    }
    int temp=arr[i];
    arr[i]=arr[pos];
    arr[pos]=temp;
}
for(int i=0;i<n;i++){
    printf("%d ",arr[i]);
}
}