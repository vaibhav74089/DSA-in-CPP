#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int main()
    {
        int n;
        cout<<"Enter the decimal number\n";
        cin>>n;int ans=0;int pow=1;
        while(n>0)
        {
            int rem=n%2;
            rem=n/2;
            ans+=(rem*pow);
            pow*=10;
        }
        cout<<"binary is="<<ans;
        return 0;

    }
