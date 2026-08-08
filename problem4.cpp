#include<bits/stdc++.h>
using namespace std;
int main()
{
    int ar[5];
    for(int i=0;i<5;i++)
    {
        cin>>ar[i];
    }
    cout<<"enter the position that you want to remove"<<endl;
    int pos;
    cin>>pos;
    cout<<endl;
    for(int i=pos;i<5;i++)
    {
        ar[i-1]=ar[i];
    }
    for(int i=0;i<4;i++)
    {
        cout<<ar[i]<<endl;
    }


}
