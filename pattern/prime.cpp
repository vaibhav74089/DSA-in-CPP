#include<iostream>
using namespace std;
int main()
{
    int num;int fact=0;
    cout<<"enter any number";
    cin>>num;
    if(num<0)
    {
        cout<<"enter a positive number";
    }if(num==1)
    {
        cout<<"not a prime number";
    }
    for(int i=2;i<num;i++)
    {
        if(num%i==0)
        {
fact++;
        }
    }
    if(fact>0)
    {
        cout<<"not prime number";
    }
    else{
        cout<<" prime";
    }
    return 0;
}