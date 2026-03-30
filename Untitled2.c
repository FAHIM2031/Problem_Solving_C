#include<stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]>arr[j]){
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }

    int count=0,flag=0;
    for(int i=0;i<n;i++){
        if(arr[i]==count+1){
            count++;
        }else{
            flag=1;
            break;
        }
    }
    if(flag==0) printf("Yes");
    else printf("No");
    return 0;
}
