#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    cout<<"Enter the array element in sorting way="<<endl;
    int ar[n];
    for(int i=0;i<n;i++)
    {
        cin>>ar[i];
    }
    cout<<"enter the element you want to find="<<endl;
    int item;
    cin>>item;
    int first=0;
    int last =n-1;
    int mid;
    while(first<=last)
    {
        mid=(first+last)/2;
        if(ar[mid]==item)
        {
          cout<<"The position of the element="<<mid+1<<endl;
           return 0;
        }
        else if(ar[mid]>item)
        {
            last=mid-1;
        }
         else if(ar[mid]<item)
        first=mid+1;


}
        cout<<"The number not found in the array element "<<endl;
}
