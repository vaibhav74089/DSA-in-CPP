#include<iostream>
using namespace std;
void back(int);
int main()
{
    int num;
    cout<<"enter limit"<<endl;
cin>>num;
back(num);
return 0;
}
void back(int nm)
{
    if(nm<1)
    {
        return;
    }
    back(nm-1);
    cout<<nm<<",";

}