#include<bits/stdc++.h>
#include<vector>
#include<set>
using namespace std;
int main(){
vector<int> unionArray(vector<int>& nums1, vector<int>& nums2) {
    set<int>st;
    for(int i=0;i<nums1.size();i++)
    {
st.insert(nums1[i]);
    }
    for(int i=0;i<nums2.size();i++)
    {
        st.insert(nums2[i]);
    }
    int unionArray[st.size()];
    int i=0;
    for(auto it:st)
    {
        unionArray[i++]=it;
    }
    return unionArray;
}
}