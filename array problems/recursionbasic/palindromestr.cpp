#include<iostream>
#include<string>
#include <algorithm>

using namespace std;
int main()
{
string st="";string rev="";
cout<<"enter any string\n";
cin>>st;
std::transform(st.begin(), st.end(), st.begin(), ::toupper);
for(int i=0;i<st.size();i++)
{
     rev=st.at(i)+rev;
}
if(rev==st)
{
    cout<<"palindrome";
}else{
    cout<<"not palindrome";
}
    return 0;
}