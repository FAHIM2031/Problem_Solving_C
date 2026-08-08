#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,j;
    cin>>n;
    int ar[n];
    for(int i=0;i<n;i++)
    {
        cin>>ar[i];
    }
    for(int i=1;i<n;i++)
    {
        int temp=ar[i];
        for(j=i-1;j>=0;j--)
        {
            if(ar[j]>temp)
                ar[j+1]=ar[j];
             else


                break;
        }
        ar[j+1]=temp;

    }

    for(int i=0;i<n;i++)
    {
        cout<<ar[i]<<" ";
    }
}

