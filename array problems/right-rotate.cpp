#include<bits/stdc++.h>
using namespace std;
int main()
{int n;int c=0;
    cout<<"enter the size of the array\n";
    cin>>n;int ar[n];
    cout<<"enter the elements of array\n";
    for(int i=0;i<n;i++)
    {
        cin>>ar[i];
    }int d;
    cout<<"enter the places you want to rotate the array\n";
    cin>>d;
    int temp[d];
    for(int i=n-d+1;i<n;i++)
    {
        temp[i-(n-d+1)]=ar[i];
    }
for(int i=d;i<n;i++)
{
    ar[i]=ar[i-(d+1)];
}
for(int i=0;i<n-d-1;i++)
{
    ar[i]=temp[i];
}
cout<<"the array after rotate is\n";
for(int i=0;i<n;i++)
{
    cout<<ar[i]<<",";
}
return 0;
}