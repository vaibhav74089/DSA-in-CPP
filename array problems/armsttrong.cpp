#include<iostream>
using namespace std;
int main()
{
    int num;int sum;int nm=num;
    cout<<"enter a number";
    cin>>num;
    while(num>0)
    {
        int d=num%10;
            if((sum>INT_MAX/10)||(sum<INT_MIN/10))
            {
                return 0;
            }
            sum=sum+d*d*d;
            num=num/10;
    }
    if(sum==nm)
    {
        cout<<"armstrong";
    }
    else{
        cout<<"not armstrong";
    }
    cout<<sum;
    return 0;
}