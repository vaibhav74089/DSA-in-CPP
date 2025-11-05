#include<iostream>
using namespace std;
void sum(int,int);
int main()
{int sn=0;
    int n;cout<<"enter the limit to which we have to calculate the sum"<<endl;
    cin>>n;
    int i;
    sum(n,sn);
    return 0;
}
void sum(int i,int bun)
{
if(i<1)
{
    cout<<bun;
    return;
}
else{
    sum(i-1,bun+i);
}
}