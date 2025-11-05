#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout<<"enter the size of the array\n";
    cin>>n;int arr[n];
    //input segment
    cout<<"enetr the elements of the array\n";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    //hashing segment
    int hashh[50]={0};
    for(int i=0;i<n;i++)
    {
        hashh[arr[i]]+=1;
    }
//output for every input
cout<<"check how many times a particulatr number has appeared";
int q;
cin>>q;
cout<<hashh[q];

    return 0;
}