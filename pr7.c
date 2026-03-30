#include<stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    switch(a>0)
    {
    case 1 :
        printf("positive");
        break;
    case 0 :
       switch(a<0)
       {
       case 1 :
        printf("negetive");
        break;
       case 0 :
        printf("zero");
        break;
       }
    }
}
