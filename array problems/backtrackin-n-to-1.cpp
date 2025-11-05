#include<iostream>
using namespace std;
void back(int,int);
int main()
{
    int num;int ln=1;
    cout<<"enter limit"<<endl;
cin>>num;
back(ln,num);
return 0;
}
void back(int i,int lim)
{
    if(i>lim)
    {
        return;
    }
    back(i+1,lim);
    cout<<i<<",";
}
