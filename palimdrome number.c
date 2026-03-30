#include<stdio.h>
int main()
{
    int num,temp,sum=0,rem;
    printf("enter any number ");
    scanf("%d",&num);
    temp=num;
    while(temp!=0)
    {
        rem=temp%10;
        sum=sum*10+rem;
        temp=temp/10;
    }
    printf("the number is=%d\n",sum);
    if(num==sum)
        printf("palimdrome");
    else
        printf("not palimdrome");
}
