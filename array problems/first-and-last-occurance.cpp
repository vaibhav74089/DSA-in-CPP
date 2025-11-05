#include<bits/stdc++.h>
#include<vector>
using namespace std;
int  main()
{
    vector<int>v={-1,-1};
    int n;
    cout<<"Enter the size of array\n";
    cin>>n;int ar[n];
    cout<<" enter array elements\n";
    for(int i=0;i<n;i++)
    {
        cin>>ar[i];
    }
    int target;
    cout<<"enter the target element\n";
    cin>>target;
    int low=-1;int high=-1;int f=-1;
    for(int i=0;i<n;i++)
    {
        if(ar[i]==target)
        {
            if(low==-1)
            {
                low=i;
            }
            else{
                high=i;
            }
            f++;
        }
    }
    vector<int>res;res.push_back(low);res.push_back(high);
    if(f>=0)
    {cout<<"[";
    for(auto it:res)
    {
cout<<it<<",";
    } cout<<"]";
    }
    else{
         for(auto vt:v)
         {
            cout<<"["<<vt<<",";
         }cout<<"]";
    }
    return 0;
}
