#include<iostream>
using namespace std;
int main()
{
    int num;int count=0;
    cout<<"Enter the number";
    cin>>num;
    int dg=num;
    while(num>0)
{
    int d=num%10;
    if(dg%d==0)
    {
        count++;

    }
    else{

    }
    num=num/10;
}
cout<<count<<endl;
return 0;
}