#include<bits/stdc++.h>
using namespace std;
int main()
{
    int mx;
    int ar[5];
    for(int i=0;i<5;i++)
    {
        cin>>ar[i];
    }
    for(int i=0;i<4;i++)
    {

        mx=max(ar[i],ar[i+1]);
    }
    cout<<mx<<endl;
}
