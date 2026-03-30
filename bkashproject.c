#include<stdio.h>
#include<string.h>
void sdmoneynon()
{
    char d[13],d1[25000],d2[100],d3[1000000];
    printf("Enter Receiver Number:");
    scanf("%s",d);
    printf("Enter Amount :");
    scanf("%s",d1);
    printf("Enter Reference:");
    scanf("%s",d2);
    printf("Enter PIN to confirm:");
    scanf("%s",d3);
    printf("CONGRATULATIONS!! The transaction is successful");

}
void sdmoney()
{

    char c[13],c1[25000],c2[1000000],c3[100];
    printf("Enter Receiver Bkash Account No:");
    scanf("%s",c);
    printf("Enter Amount:");
    scanf("%s",c1);
     printf("Enter Reference :");
     scanf("%s",c3);
     printf("Enter your PIN number =");
     scanf("%s",c2);
        printf(" CONGRATULATIONS!! The transaction is successful");
}
int main()
{
    char a[6],b[6]="*247#";
    printf("Enter bkash dial code = ");
    scanf("%s",a);
    if(strcmp(b,a)==0){
    printf("bkash\n1 Send Money\n2 Send Money to Non-bkash User\n");
    printf("3 Mobile Recharge\n4 Payment\n5 Cash Out\n6 Pay Bill\n7 Microfinance\n8 Download App\n");
    printf("9 My bkash\n10 Reset PIN\n");}
     else
        printf("Invalid ! The right code is = *247# ");
     int num;
     printf("Enter any number between 1 to 10 = ");
     scanf("%d",&num);
     if(num==1)
        sdmoney();
     else if(num==2)
          sdmoneynon();
}
