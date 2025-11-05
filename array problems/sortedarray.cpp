#include<bits/stdc++.h>
using namespace std;
int main()
{int n;int c=0;
    cout<<"enter the size of the vector\n";
    cin>>n;int ar[n];
    cout<<"enter the elements of vector";
    for(int i=0;i<n;i++)
    {
        cin>>ar[i];
    }
for(int i=0;i<n;i++)
{
    if(ar[i]>=ar[i-1])
    {
c++;
    }
}
if(c==n)
{
    cout<<"sorted";
}
else{
    cout<<"unsorted";
}

    return 0;
}