#include <bits/stdc++.h>
using namespace std;

int sortedarray(int ar[],int n)
{
    cout<<"After sorting = ";
    for(int i=0;i<n;i++)
    {
        cout<<ar[i]<<" ";
    }
}
int insertsort(int ar[],int n)
{
    for(int i=1;i<n;i++)
    {
        int val=ar[i];
        int j=i-1;
        while(j>=0 && ar[j]>val)
        {
            ar[j+1]=ar[j];
            j=j-1;
        }
        ar[j+1]=val;
    }
    sortedarray(ar,n);
}
int main()
{
    int n;
    cin>>n;
    int ar[n];
    for(int i=0;i<n;i++)
    {
        cin>>ar[i];
    }
    insertsort(ar,n);
}
