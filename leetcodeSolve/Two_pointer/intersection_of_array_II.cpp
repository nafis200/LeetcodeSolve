
#include<bits/stdc++.h>
using namespace std;
vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
    sort(nums1.begin(), nums1.end());
    sort(nums2.begin(), nums2.end());

    int n = nums1.size();
    int n1 = nums2.size();
    vector<int>ans;
    int i = 0, j = 0;
    while(i < n && j < n1){
        if(nums1[i] == nums2[j]){
            ans.push_back(nums1[i]);
            i++;
            j++;
        }
        else if(nums1[i] < nums2[j]){
            i++;
        }
        else{
            j++;
        }
    }
    return ans;
}
int32_t main(){
    vector<int>nums = {1,2,2,1};
    vector<int>nums1 = {2,2};
    vector<int>ans = intersect(nums, nums1);
    
    for(auto it : ans){
        cout << it << " ";
    }

}