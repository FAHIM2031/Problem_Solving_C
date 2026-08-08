#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    cout<<"Enter the number of the element="<<endl;
    int ar[n];
    for(int i=0;i<n;i++)
    {
        cin>>ar[i];
    }
    cout<<"Enter the element to find"<<endl;
    int it;
    cin>>it;
    for(int i=0;i<n;i++)
    {
        if(ar[i]==it){
            cout<<"the position of the element ="<<i+1<<endl;
            return 0;}
    }
    cout<<"the element not found"<<endl;
}
