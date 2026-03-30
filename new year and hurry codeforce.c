#include<stdio.h>
int main()
{
    int n,k,i,s,count=0,sum=0;
    scanf("%d%d",&n,&k);
    s=240-k;
    for(i=5;i<=s;i=i+5)
    {

       sum=sum+i;
       if(sum<=s  && count<n)

       count++;
    }
    printf("%d",count);
}
