#include<stdio.h>
#define size 10
int solve(const int t,int *p)
{
    int i=0;
    for(i=0;i<t;i++)
    {
        *(p+i)=2*(i+1);
    }
    return p;
}
int main()
{
    int ar[size];
    int *p;
    p=ar;
    solve(size,p);
    for(int i=0;i<size;i++)
    {
        printf("%d ",*(p+i));
    }
}
