
#include<bits/stdc++.h>
using namespace std;
int thirdMax(vector<int>& nums) {
    long first = LONG_MIN;
    long second = LONG_MIN;
    long third = LONG_MIN;

    for(int i = 0; i < nums.size(); i++){
        if(nums[i] == first  || nums[i] == second || nums[i] == third){
            continue;
        }
        if(nums[i] > third){
            first = second;
            second = third;
            third = nums[i];
        }
        else if(nums[i] > second){
             first = second;
             second = nums[i];
        }
        else if(nums[i] > first){
            first = nums[i];
        }
        
    }

    return (first == LONG_MIN) ? third : first;
   
}
int32_t main(){
   vector<int>nums={1,2};
   cout << thirdMax(nums);
}

//  
//  
//  4 8 7 9 5 6 7 1

//  9
//  7
//  6