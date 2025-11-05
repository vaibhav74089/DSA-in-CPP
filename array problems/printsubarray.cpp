#include<bits/stdc++.h>
using namespace std;
int main()
    {int n;
        cout<<"enyter the size of array";
        cin>>n;
        int arr[n];
        cout<<"enter the elements of array\n";
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        for(int st=0;st<n;st++){
        for(int end=st;end<n;end++){
        for(int i=st;i<end;i++){
{
    cout<<arr[i];
}
cout<<",";}
cout<<endl;} 
return 0;
    }
}

