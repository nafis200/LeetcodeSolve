
#include<bits/stdc++.h>
using namespace std;
int longestOnes(vector<int>& nums, int k) {
    int n = nums.size();
    int zero = 0;
    int l = 0, r = 0;
    int ans = 0;
    while(r < n){
        if(nums[r] == 0){
            zero++;
        }
        while(zero > k){
            if(nums[l] == 0){
                zero--;
            }
            l++;
        }
        int length = r - l + 1;
        ans = max(ans, length);
        r++;
    }
    return ans;
}
int32_t main(){
    vector<int>nums={1,1,1,0,0,0,1,1,1,1,0};
    int k = 2;
    cout << longestOnes(nums, k) << "\n";
}