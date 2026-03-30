#include<stdio.h>
int main(){
int arr[6][6];
for(int i=1;i<=5;i++){

 printf("Enter the votes of precinct :%d\n",i);
    for(int j=1;j<=4;j++){
        printf("Candidate %c ",64+j);
        scanf("%d",&arr[i][j]);
    }
}

printf("\n\nPercinct    Candidate A    Candidate B   Candidate C    Candidate D\n\n");

int AVOTE=0;
int BVOTE=0;
int CVOTE=0;
int DVOTE=0;
for(int i=1;i<=5;i++){
    printf("  %d  ",i);
    for(int j=1;j<=4;j++){
        printf("         %d     ",arr[i][j]);

      if(j==1) {
        AVOTE+=arr[i][j];
      }
      else if(j==2){
        BVOTE+=arr[i][2];
      }
      else if(j==3){
        CVOTE+=arr[i][3];
      }
      else if(j==4){
        DVOTE+=arr[i][4];
      }


    }
    printf("\n");
}
printf("\nTOTAL:       A= %d          B=%d           C = %d         D=%d \n",AVOTE,BVOTE,CVOTE,DVOTE);

int total_vote=AVOTE+BVOTE+CVOTE+DVOTE;
float PA=((float)AVOTE/total_vote)*100.0;
float PB=((float)BVOTE/total_vote)*100.0;
float PC=((float)CVOTE/total_vote)*100.0;
float PD=((float)DVOTE/total_vote)*100.0;
char c[]="%";
printf("\nPercent:     A= %.2f%s      B=%.2f%s       C= %.2f%s      D=%.2f%s\n\n",PA,c,PB,c,PC,c,PD,c);

if(PA>50.0){
    printf("Candidate A WINNER!\n");
}
else if(PB>50.0){
    printf("Candidate B WINNER!\n");
}
else if(PC>50.0){
    printf("Candidate C WINNER!\n");
}
else if(PD>50.0){
    printf("Candidate D WINNER!\n");
}
else{
int a[4]={AVOTE,BVOTE,CVOTE,DVOTE};
int s[4]={AVOTE,BVOTE,CVOTE,DVOTE};
        for (int i = 0; i < 4; ++i) {
            for (int j = i + 1; j < 4; ++j)

            {
            if (s[i] > s[j]) {
               int a = s[i];
               s[i] = s[j];
               s[j] = a;
                }
            }
}
int First=s[3];
int Second=s[2];
int F1=0;
int F2=0;
for(int i=0;i<4;i++){
    if(a[i]==First){
        F1=i;
    }
    else if(a[i]==Second){
        F2=i;
    }
}
printf("First Runoff Candidate %c\n",65+F1);
printf("Second Runoff Candidate %c\n",65+F2);
}
getch();
return 0;
}

