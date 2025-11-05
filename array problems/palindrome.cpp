#include<iostream>
using namespace std;
int main()
{
    int num;int rev;
    cout<<"enter a number";
    cin>>num;
    int nm=num;
    while(num>0)
    {
        int d=num%10;
            if((rev>INT_MAX/10)||(rev<INT_MIN/10))
            {
                return 0;
            }
            rev=rev*10+d;
            num=num/10;
    }
    if(rev==nm)
    {
        cout<<"palindrome";
    }
    else{
        cout<<"not palindrome\n";
    }
    cout<<rev;
    return 0;
}