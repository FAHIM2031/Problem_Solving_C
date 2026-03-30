#include<stdio.h>
void modify(int ar[])
{
    printf("inside the function\n ");
    for(int i=0;i<3;i++)
    {
        ar[i]=i+2;
        printf("ar[%d] = %d\n",i,ar[i]);
    }
    return;
}
int main(){
   int ar[3];
   printf("before calling the user define function\n");
   for(int i=0;i<3;i++)
   {
       ar[i]=i+1;
       printf("ar[%d] = %d\n",i,ar[i]);
   }
   modify(ar);
   printf("after calling the function\n");
   for(int i=0;i<3;i++)
   {
printf("a[%d] = %d\n",i,ar[i]);
   }
}
