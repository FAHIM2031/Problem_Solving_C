#include<bits/stdc++.h>
using namespace std;
int main()
{
    int sum=0;
    int ar[3][3];
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cin>>ar[i][j];
        }
    }
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            if(i==j)
                sum=sum+ar[i][j];
        }
    }
    cout<<sum<<endl;

}
