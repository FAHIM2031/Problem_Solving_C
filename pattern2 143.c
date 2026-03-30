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
            printf("%d ",row);//for pattern 4=printf("%d",row%2)
        }                               //for pattern 7=printf("*");
                                //for pattern 5=printf("%c",row+96/64);
        printf("\n");
    }
}

