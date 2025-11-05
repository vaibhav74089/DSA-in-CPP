#include<iostream>
using namespace std;
void sum(int);
int main()
{
    int num;
    cout<<"enter limit"<<endl;
cin>>num;
sum(num);
return 0;
}
void sum(int n)
{
int su=0;for(int i=1;i<=n;i++)
{ su=su+(i*i*i);
}
cout<<su;

}

