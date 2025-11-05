#include<bits/stdc++.h>
#include<string>
using namespace std;
int main()
{
    string str="";string ans="";
    cout<<"enter a string\n";
    cin>>str;
    reverse(str.begin(),str.end());
    int n =str.length();

    for(int i=0;i<n;i++)
    {string wd="";
        while(str[i]!=' ' && i<n)
        {
            wd+=str[i];i++;
        }
        reverse(wd.begin(),wd.end());
        if(wd.length()>0)
        {
            ans+=" "+wd;
        }
    }
    cout<<ans.substr();
    return 0;
}