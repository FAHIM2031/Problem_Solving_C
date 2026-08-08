#include<bits/stdc++.h>
using namespace std;
int binarysearch(int ar[],int item,int first,int last)
{
    int mid;

    if(first<=last){
    mid=(first+last)/2;
    if(ar[mid]==item)
        return mid;
    else if(ar[mid]>item)
        return binarysearch(ar,item,first,mid-1);
    else
        return binarysearch(ar,item,mid+1,last);
    }
else return -1;

}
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
    int p=binarysearch(ar,item,first,last);
    if(p==-1)
        cout<<"Number not found"<<endl;
    else
        cout<<"The position of the element ="<<p+1<<endl;
}
