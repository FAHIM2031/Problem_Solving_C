#include<bits/stdc++.h>
using namespace std;
int main()
{
    int d;
    int ar[5];
    for(int i=0;i<5;i++)
    {
        cin>>ar[i];
    }
    int mn=ar[0];
    for(int i=1;i<5;i++)
    {
        if(ar[i]<mn)
        {
            mn=ar[i];
            d=i;
        }
    }
    cout<<mn<<endl;
    cout<<endl;
    cout<<d+1<<endl;
}
