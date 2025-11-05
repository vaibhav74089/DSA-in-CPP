#include<iostream>
using namespace std;
int main()
{int n;
    cout<<"enter the size of array\n";
    cin>>n;
    int arr[n];
    cout<<"enter elements\n";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    //reversing the array
    int temp[n];
    for(int i=0;i<n;i++)
    {
        temp[i]=arr[n-i-1];
    }
    cout<<"reversed araay is\n";
    for(int i=0;i<n;i++)
    {
        if(i<n-1)
        {
        cout<<temp[i]<<",";}
        else{
            cout<<temp[i];
        }
    }
    return 0;

}