#include<stdio.h>
int main()
{
    int ar[26];
    for(int i=0;i<26;i++)
    {
        scanf("%d",&ar[i]);
    }
    for(int i=0;i<26;i++)
    {
        printf("%c",ar[i]+96);
    }
}
