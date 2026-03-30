#include<stdio.h>
int main()
{
    int week;
    printf("enter the value between 1 to 7 = ");
    scanf("%d",&week);
    switch(week)
    {
    case 1:
        printf("saturday");
        break;
    case 2:
        printf("sunday");
        break;
         case 3:
        printf("monday");
        break;
         case 4:
        printf("tuesday");
        break;
         case 5:
        printf("wednesday");
        break;
         case 6:
        printf("thursday");
        break;

         default :
        printf("friday");
    }
}
