#include<iostream>
using namespace std;
int fact(int);
int main()
{
    int n;cout<<"enter the limit to which we have to calculate the factorial"<<endl;
    cin>>n;
   cout<< fact(n);
    return 0;
}
int fact(int i)
{
if(i<1)
{
    return 1;
}
else{
    return i*(fact(i-1));
}
}