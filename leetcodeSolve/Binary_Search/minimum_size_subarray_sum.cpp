
#include<bits/stdc++.h>
using namespace std;

int minSubArrayLen(int target, vector<int>& nums) {
    int n = nums.size();
    vector<int>pref(n, 0);
    pref[0] = nums[0];
    for(int i = 1; i < n; i++){
         pref[i] = pref[i - 1] + nums[i];
    }
    
    int ans = INT_MAX;

    for(int l = 0; l < n; l++){
        int need = target;
        if(l > 0){
            need = target + pref[l - 1];
        }

        auto r = lower_bound(pref.begin(),pref.end(),need);
        if(r != pref.end()){
            int end = r - pref.begin();
            ans = min(ans, end - l + 1);
        }
    }
    if(ans == INT_MAX){
        ans = 0;
    }
    return ans;
}

int32_t main(){
    int target = 7;
    vector<int>nums = {2,3,1,2,4,3};

    cout << minSubArrayLen(target, nums) << "\n";
}
//  pref[r] - pref[l - 1] >= target

//  pref[r] >= pref[l - 1] + target



