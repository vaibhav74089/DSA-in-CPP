#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int main()
{
    int n;
    
    cout<<"Enter the size of the array\n";
    cin>>n;
    int ar[n];
    cout<<"Enter the elements into the array\n";
    for(int i=0;i<n;i++)
    {
        cin>>ar[i];
    }
    for(int i=0;i<n-1;i++)
    {
        int min=i;
        for(int j=i+1;j<n;j++)
        {
            if(ar[j]<ar[min])
            {
                min=j;
            }
        }
        int temp=ar[i];
        ar[i]=ar[min];
        ar[min]=temp;
    }
    cout<<"SORTED array is=";
    for(int i=0;i<n;i++)
    {
        cout<<ar[i]<<" ,";
    }
    
    return 0;
}