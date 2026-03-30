#include<stdio.h>
int main()
{
  long long  int a,b,k,c=0,t;
    scanf("%lld%lld",&a,&b);

    k=b-a;
    t=a-b;

    if(k>=+5 )
    {
        c=c+k/5;
        k=k%5;
    }
    if(k>=2)
    {
        c=c+k/2;
        k=k%2;
    }
    if(k>=+1)
    {
        c=c+k;

    }
    if(t>=5)
    {
        c=c+t/5;
        t=t%5;
    }
    if(t>=2)
    {
        c=c+t/2;
        t=t%2;
    }
    if(t>=1)
    {
        c=c+t;
           }
    printf("%lld",c);
}
