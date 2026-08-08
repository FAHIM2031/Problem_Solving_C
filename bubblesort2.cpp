#include<bits/stdc++.h>
using namespace std;
int main()
{
    int ar[3];
    int ariv[3];
    char arr[3];
    cout<<"Enter the process=";
    for (int i=0;i<3;i++)
    {

        cin>>arr[i];
    }
    cout<<"Enter the arrival time=";
    for (int i=0;i<3;i++)
    {

        cin>>ariv[3];
    }
    cout<<"Enter the brust time=";
    for (int i=0;i<3;i++)
    {
        cin>>ar[i];

    }
    for(int i=0;i<3;i++)
    {
        cout<<arr[i]<<"      "<<ariv[i]<<"       "<<ar[i]<<endl;
    }
    int avg=0;
    for(int i=0;i<2;i++)
    {

        avg=avg+ar[i];
    }
    cout<<"avarage waiting time  = "<<avg<<endl;
}
