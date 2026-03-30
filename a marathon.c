#include<stdio.h>
int main()
{
   long long int n;
    scanf("%lld",&n);
    while(n--)
    {
long long int a,b,c,d,x=0;
scanf("%lld%lld%lld%lld",&a,&b,&c,&d);
if(b>a)
    x++;
if(c>a)
    x++;
if(d>a)
    x++;
printf("%lld\n",x);
}
}
