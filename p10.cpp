#include<bits/stdc++.h>
using namespace std;
int a[2000],n,p;
 int searchelement(int roll){
 int d;
 for(int i=0;i<n;i++)
  {
      if(roll==a[i])
      {
         cout<<"Roll found in position "<<p+1<<endl;
        return 0;
      }
     else if((a[i]<roll&&a[i+1]>roll)||i==n-1)
       {
        d=i;
       }
  }
  return d+1;
 }
 int insertelement(int roll){
  int pos=p;
  cout<<p<<endl;
  for(int i=n;i>pos;i--)
  {
      a[i]=a[i-1];
  }
  a[pos]=roll;
  for(int i=0;i<n+1;i++)
    cout<<a[i]<<" ";

 }
int main(){
 int roll;
  cout<<"How many students:"<<endl;
  cin>>n;
  cout<<"Enter roll"<<endl;
  for(int i=0;i<n;i++)
    cin>>a[i];
    sort(a,a+n);
  cout<<"Enter roll you want to find"<<endl;
  cin>>roll;
   p=searchelement(roll);

     insertelement(roll);



}
