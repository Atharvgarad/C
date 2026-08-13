#include<stdio.h>
int main()
{
    int n;
    printf("Enter the N\n");
    scanf("%d",&n); 
    int a[n];
    a[0]=0;
    a[1]=1;
    for(int i=2;i<n;i++)
    {
        a[i]=a[i-1]+a[i-2];
    }
    printf("value was %d",a[n-1]);
    return 0;
}