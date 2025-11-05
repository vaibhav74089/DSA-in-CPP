#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int ar[n];
for(int i=0;i<n;i++)
{
    cin>>ar[i];
}
for(int i=0;i<n-1;i++)
{
    int j=i;
    while(j!=0&&ar[j-1]>ar[j]){
        int temp=ar[j-1];
        ar[j-1]=ar[j];
        ar[j]=temp;
        j--;

    }
}
for(int i=0;i<n;i++)
{
    cout<<ar[i]<<" ,";
}
    return 0;
}