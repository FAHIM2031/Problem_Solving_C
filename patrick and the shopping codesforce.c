#include<stdio.h>
int main()
{
     long long int d1,d2,d3;
    long long int w1,w2,w3,w4;
    scanf("%lld%lld%lld",&d1,&d2,&d3);
    w1=d1+d2+d3;
    w2=(d1*2)+(d2*2);
    w3=(d1*2)+(d3*2);
    w4=(d2*2)+(d3*2);
    if(w2<w1)
    printf("%lld",w2);
    else if(w3<w1)
        printf("%lld",w3);
    else if(w4<w1)
        printf("%lld",w4);
        else
            printf("%lld",w1);

}
