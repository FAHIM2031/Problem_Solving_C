#include<bits/stdc++.h>
using namespace std;
int main()
{
    int age;
    cin>>age;
    int ar[5];
     ar[4]=age;
    for(int i=3;i>=0;i--)
    {
        age=age-3;
        ar[i]=age;
    }
    for(int i=0;i<5;i++)
    {
        cout<<ar[i]<<endl;
    }
}
