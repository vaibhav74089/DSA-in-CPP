#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int main()
{
    int n;cout<<"enter the size of the array\n";
    cin>>n; int ar[n];
    cout<<"enter the elemts of rotated soted array\n";
    for(int i=0;i<n;i++)
    {
        cin>>ar[i];
    }
    int trgt;
    cout<<"enter the target element";
    cin>>trgt;
    //soretd array target elemtscheck
    int strt=0;int end=n-1;
    while(strt<=end)
    {
        int mid=strt+(end-strt)/2;
        if(ar[mid]==trgt)
        {
            return mid;
        }//left sorted check
        if(ar[strt]<=ar[mid]){
        if(ar[strt]<=trgt && ar[mid]>=trgt)
        {
            end=mid-1;

        }
        else{
            strt=mid+1;
        }
    }
    else{
        if(ar[mid]<=trgt && ar[end]>=trgt)
        {
            strt=mid+1;
        }
        else{
            end=mid-1;
        }
    }
    }
    return -1;
}

