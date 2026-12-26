
#include<bits/stdc++.h>
using namespace std;
int firstMissingPositive(vector<int>& nums) {
    int n = nums.size();
    for(int i = 0; i < n; i++){
       
        while(nums[i] > 0 && nums[i] <= n && nums[nums[i] - 1] != nums[i]){
            swap(nums[nums[i] - 1],nums[i]);
        }
    }
   

    int ans = n + 1;
     for(int i = 0; i < n; i++){
         if(nums[i] != i + 1){
            ans = i + 1;
            break;
        }
     }
     return ans;
}

//  nums[0]

//  0  1  2
//  1  2  3

// 3,4,-1,1
//  0  1 2 3
//  1 -1 3 4

int32_t main(){
   vector<int>nums={3,4,-1,1};
   cout << firstMissingPositive(nums) << "\n";
}