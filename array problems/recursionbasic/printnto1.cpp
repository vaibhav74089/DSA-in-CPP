#include<iostream>
using namespace std;
void num(int);
int main()
{
int n;
cout<<"enter the limit to which we have to enter the number"<<endl;
cin>>n;
num(n);
return 0;
}
void num(int number){
    if(number<1)
    {
        return;
    }
    cout<<number;
    num(number-1);
}