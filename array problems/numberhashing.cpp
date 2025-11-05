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
    for(int i=0;i<str.size();i++)
    {
        mpp[str[i]]++;
    }
    //output
    char ch;
    cout<<"enter any character to check how many times does it appear in the string\n";
    cin>>ch;
    cout<<"the number of time that character has appeared is=";
    cout<<mpp[ch];
    return 0;

}