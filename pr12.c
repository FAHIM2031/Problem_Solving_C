//C program to print multiplication table of a given number
#include<stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    for(int i=1;i<=10;i++)
    {
        printf("%d x %d = %d\n",a,i,(a*i));
    }
}
