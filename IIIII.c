#include<stdio.h>
int main()
{
    int a,sum=0;
    scanf("%d",&a);
    while(a!=0)
    {
        sum=sum+a%10;
        printf("%d ",a%10);
        a=a/10;
    }
    printf("\n");
    if(sum%9==0)
        printf("The number is divisible by 9");
    else
        printf("The number is not divisible by 9");
}

