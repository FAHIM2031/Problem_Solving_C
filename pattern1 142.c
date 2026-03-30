#include<stdio.h>
int main()
{
    int n,row,col;

    printf("enter any number");
    scanf("%d",&n);

    for(row=1;row<=n;row++)
    {
        for(col=1;col<=row;col++)
        {
            printf("%d ",col);//for pattern 3=printf("%d",col);
        }                              //for pattern 5=printf("%c",col+96/64);
                                       //for pattern 7=printf("*");
        printf("\n");
    }
}
