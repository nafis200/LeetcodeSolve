
#include<bits/stdc++.h>
using namespace std;
int longestConsecutive(vector<int>& nums) {
    unordered_set<long long>st(nums.begin(), nums.end());
    int ans = 0;
    for(auto i : nums){
        if(i != INT_MIN && st.count(i - 1)){
            continue;
        }
        int len = 1;
        long long num = i + 1;
        while(num <= INT_MAX && st.count(num)){
            len++;
            num++;
        }
        ans = max(ans,len);
    }
    return ans;
}
int32_t main(){
    vector<int>nums={100,4,200,1,3,2};
    cout << longestConsecutive(nums);

}

//  1 2 3 4 100 200

// 