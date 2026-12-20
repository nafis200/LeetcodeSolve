
#include<bits/stdc++.h>
using namespace std;

int first(vector<int>& nums, int target){
    int n = nums.size();

    int l = 0, r = n - 1;
    int ans = -1;
    while(l <= r){
        int mid = (l + r) / 2;
        if(nums[mid] == target){
            ans = mid;
            r = mid - 1;
        }
        else if(nums[mid] > target){
             r = mid - 1;
        }
        else{
            l = mid + 1;
        }
    }
    return ans;
}

int last(vector<int>& nums, int target){
    int n = nums.size();

    int l = 0, r = n - 1;
    int ans = -1;
    while(l <= r){
        int mid = (l + r) / 2;
        if(nums[mid] == target){
            ans = mid;
            l = mid + 1;
        }
        else if(nums[mid] > target){
             r = mid - 1;
        }
        else{
            l = mid + 1;
        }
    }
    return ans;
}


vector<int> searchRange(vector<int>& nums, int target) {
        int x = first(nums, target);
        int y = last(nums, target);

        vector<int>result = {x, y};
        return result;
}
int32_t main(){
   vector<int>nums = {5,7,7,8,8,10};

   vector<int>ans = searchRange(nums, 8);

   cout << ans[0] << " " << ans[1] << "\n";
}