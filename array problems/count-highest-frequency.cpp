#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main()
{
    string str="";
    cout<<"input the string\n";
    cin>>str;
    //hasing
    map<char,int>mpp;
    for(int i=0;i<str.length();i++)
    {
        mpp[str[i]]++;
    }
    //caculating highest frequency
    int max=0;
    for(int i=0;i<str.size();i++)
    {
        if(mpp[str[i]]>max)
        {
            max=mpp[str[i]];
        }
    } cout<<"highest frequency element "<<"is found"<<max<<"times.";
    return 0;

}