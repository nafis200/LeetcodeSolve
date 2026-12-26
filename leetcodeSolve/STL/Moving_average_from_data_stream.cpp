
#include<bits/stdc++.h>
using namespace std;
vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
     
     stack<int>st;
     unordered_map<int, int>mp;

     for(auto i : nums2){
        while(!st.empty() && i > st.top()){
            int x = st.top();
            st.pop();
            mp[x] = i;
        }
        st.push(i);
     }
     while(!st.empty()){
        int x = st.top();
        st.pop();
        mp[x] = -1;
     }
     vector<int>ans;
     for(auto i : nums1){
         ans.push_back(mp[i]);
     }
     return ans;
}

int32_t main(){
     vector<int>nums1 = {4,1,2};
     vector<int>nums2={1,3,4,2};

     vector<int>ans = nextGreaterElement(nums1, nums2);

     for(auto i : ans){
         cout << i << " ";
     }
}



// 

