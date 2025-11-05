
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
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(ar[j<ar[j+1]])
            {
                int temp=ar[j];
                ar[j]=ar[j+1];
                ar[j+1]=temp;
            }

        }
    }
    cout<<"SORTED array is=";
    for(int i=0;i<n;i++)
    {
        cout<<ar[i]<<" ,";
    }
    
    return 0;
}
