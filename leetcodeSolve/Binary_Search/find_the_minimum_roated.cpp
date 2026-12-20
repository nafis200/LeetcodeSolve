
//  7 1 2 3 4 5 6

// 4 5 6 7 1 2 3  

// 

#include<bits/stdc++.h>
using namespace std;

int findMin(vector<int>& nums) {
    int n = nums.size();
    int l = 0, r = n - 1;
    while(l < r){
        int mid = (l + r) / 2;
        if(nums[mid] > nums[r]){
            l = mid + 1;
        }
        else{
            r = mid;
        }
    }
    return nums[l];
}

int32_t main(){

}