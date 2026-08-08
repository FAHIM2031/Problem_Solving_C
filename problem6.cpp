#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,s=0;
    cin>>n;
    int ar[10];
    ar[0]=n;
    for(int j=1;j<10;j++)
    {
        n=n*2;
        ar[j]=n;
    }
    for(int j=0;j<10;j++)
    {
        cout<<ar[j]<<endl;
    }


}
