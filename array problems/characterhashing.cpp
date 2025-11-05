#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main()
{
    string str="";
    cout<<"input the string\n";
    cin>>str;
    //hasing
    int arr[256]={0};
    for(int i=0;i<str.size();i++)
    {
        arr[str[i]]++;
    }
    //output
    char ch;
    cout<<"enter any character to check how many times does it appear in the string\n";
    cin>>ch;
    cout<<"the number of time that character has appeared is=";
    cout<<arr[ch];
    return 0;

}