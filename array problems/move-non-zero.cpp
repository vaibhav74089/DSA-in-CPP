#include<bits/stdc++.h>
#include<vector>
using namespace std;
int main()
{
    int n;
    cout<<"enter the size of the array\n";
    cin>>n;int ar[n];
    cout<<"enter the elements of array\n";
    for(int i=0;i<n;i++)
        cin>>ar[i];
        vector<int>temp;
        for(int i=0;i<n;i++)
        {
            if(ar[i]!=0)
            {
                temp.push_back(ar[i]);
            }
        }
        int c=temp.size();
        for(int i=0;i<c;i++)
        {
            ar[i]=temp[i];
        }
        for(int i=c;i<n;i++)
        {
            ar[i]=0;
        }
        cout<<"the new array is\n";
        for(int i=0;i<n;i++)
        {
            cout<<ar[i]<<",";
        }
    return 0;
}