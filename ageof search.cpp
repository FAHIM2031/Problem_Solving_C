#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,d=0;
    cin>>n;
    cout<<"enter some age of person"<<endl;
    int ar[n];
    for(int i=0;i<n;i++)
    {
        cin>>ar[i];
    }
    cout<<"enter the age you want to find="<<endl;
    int it;
    cin>>it;
    for(int i=0;i<n;i++)
    {
        if(ar[i]==it){
            cout<<"The age found in position="<<i+1<<endl;
            return 0;
            }
        else
        {
            d=1;
        }
    }
    if(d==1)
    {
         for(int i=0;i<n;i++)
         {
             if(it<ar[0]){ cout<<"The inserted position="<<0<<endl;return 0;}
            else if(it>ar[n-1])  {cout<<"The inserted position="<<n+1<<endl;return 0;}
             else
             {
                 cout<<"The inserted position="<<i+1<<endl;
                 return 0;
             }

         }

    }
}
