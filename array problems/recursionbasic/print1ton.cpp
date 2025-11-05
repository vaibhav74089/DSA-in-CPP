#include<iostream> 
using namespace std;
void num(int,int);
int main()
{int limi;int nnum=1;
    cout<<"ener the limit";
    cin>>limi;
     num(nnum,limi);
    return 0;
}
void num(int i,int n)
{
if(i>n)
{
    return;
} 
    cout<<i;
    num(i+1,n);

}
