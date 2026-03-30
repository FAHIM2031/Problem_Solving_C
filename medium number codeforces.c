#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    while(n--)
    {
        int a,b,c;
        scanf("%d%d%d",&a,&b,&c);
      if((a+b)==c || (c+a)==b || (b+c)==a )
        printf("YES\n");
      else
        printf("NO\n");
    }
}
