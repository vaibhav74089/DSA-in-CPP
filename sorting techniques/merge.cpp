#include<iostream>
using namespace std;
void ms(int,int,int);
void merge(int,int,int,int);
int main()
{
    int n;
    int i=0;
    
    cout<<"Enter the size of the array\n";
    cin>>n;
    int ar[n];
    cout<<"Enter the elements into the array\n";
    for(int i=0;i<n;i++)
    {
        cin>>ar[i];
    }
    ms(ar[n],i,n);
        return 0;
}
void ms(int arr[],int k,int j)
{
while(k==j)
{
    return;
}
int mid=(k+j)/2;
ms(arr[mid],k,mid);
ms(arr[j],mid+1,k);
merge(arr[j],k,mid,j);
}
void merge(int arr[],int low,int mid,int high)
{int temp[high];
int left=low;
int right=mid+1;
while(left<=mid+1&&right<=high)
{
if(arr[left]<=arr[right])
{
     temp[right]=arr[left];
    left++;
}
else{
    temp[left]=arr[right];
    right++;
}

}
while(left<=mid)
{
    temp[right]=arr[left];
    left++;
}
while(right<=high)
{
    temp[left]=arr[right];
    right++;
}
for(int i=0;i<high;i++)
{
    arr[i]=temp[high-i-1];
}
cout<<"sorted array is";
for(int i=0;i<high;i++)
{
    cout<<arr[i]<<",";
}
}