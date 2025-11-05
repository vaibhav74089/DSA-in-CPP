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
    }int temp=ar[0];
for(int i=1;i<n;i++)
{
    ar[i-1]=ar[i];
}
ar[n-1]=temp;
cout<<"the array after rotate is\n";
for(int i=0;i<n;i++)
{
    cout<<ar[i]<<",";
}
return 0;
}