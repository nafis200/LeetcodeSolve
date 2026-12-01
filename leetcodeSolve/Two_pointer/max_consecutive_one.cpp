
#include<bits/stdc++.h>
using namespace std;
int findMaxConsecutiveOnes(vector<int>& nums) {
    int n = nums.size();
    int ans = 0;
    int count = 0;
    for(int i = 0; i < n; i++){
        if(nums[i] == 1){
            count++;
        }
        if(i == n - 1 || nums[i] == 0){
            ans = max(ans, count);
            count = 0;
        }

    }
    return ans;
}
int32_t main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    vector<int>nums = {1,1,0,1,1,1};
    cout << findMaxConsecutiveOnes(nums) << "\n";
}