
#include<bits/stdc++.h>
using namespace std;

vector<int> sortArrayByParity(vector<int>& nums) {
    int n = nums.size();
    int l = 0;
    for(int i = 0; i < n; i++){
        if(nums[i] % 2 == 0){
            swap(nums[i], nums[l]);
            l++;
        }
    }  
    return nums;      
}

int32_t main(){

}