#include<bits/stdc++.h>
using namespace std;
int a;

void margeprint(int ar[])
{
    cout<<"After sorting= ";
    for(int i=0;i<a;i++)
    {
        cout<<ar[i]<<" ";
    }
}
 void marge(int ar[],int first,int mid,int last)
{
    int n1=(mid-first)+1;
    int n2=last-mid;

    int c[n1],d[n2];
    for(int i=0;i<n1;i++)c[i]=ar[first+i];
    for(int j=0;j<n2;j++)d[j]=ar[mid+1+j];

   int i=0,j=0,k=first;
   while(i<n1 && j<n2)
   {
       if(c[i]<=d[j]){
        ar[k]=c[i];
       i++;}
       else {
        ar[k]=d[j];
        j++;
       }
       k++;
   }

   while(i<n1)
   {
       ar[k]=c[i];
       i++;k++;
   }
   while(j<n2)
   {
       ar[k]=d[j];
       j++;k++;
   }


}

void margesort(int ar[],int first,int last )
{
    if(first<last)
    {
        int mid =(first+last)/2;
        margesort(ar,first,mid);
        margesort(ar,mid+1,last);

        marge(ar,first,mid,last);
    }
}
int main()
{

    cin>>a;
    int ar[a];
    for(int i=0;i<a;i++)
    {
        cin>>ar[i];
    }
    margesort(ar,0,a-1);
    margeprint(ar);
}
