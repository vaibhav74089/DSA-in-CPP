#include<iostream>
using namespace std;
void names(string , int ,int);
int main()
{
    string name;int times;int ns=1;
    cout<<"enter the name and how many times you have to print"<<endl;
    cin>>name>>times;
    names(name,times,ns);
    return 0;
}
 void names(string nm,int n,int i)
{
if(i>n)
{
    return;
}
    cout<<nm<<",";
    names(nm,n,i+1);
}
