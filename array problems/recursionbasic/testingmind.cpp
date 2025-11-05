#include<iostream>
using namespace std;
int sum(int,int);
int main()
{int i=1;
    int n;cout<<"enter the limit to which we have to calculate the sum"<<endl;
    cin>>n;
   cout<< sum(i,n);
    return 0;
}
int sum(int j,int bun)
{
if(j>bun)
{
    return 0 ;
}
else{
    return j+sum(j+1,bun);
}
}