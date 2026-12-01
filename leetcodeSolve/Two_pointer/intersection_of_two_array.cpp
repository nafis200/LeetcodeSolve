

#include<bits/stdc++.h>
using namespace std;
// vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {

//     int n1 = nums1.size();
//     int n2 = nums2.size();

//     set<int>st;
//     set<int>ans;

//     for(auto i : nums1){
//          st.insert(i);
//     }

//     for(auto i : nums2){
//         if(st.find(i) != st.end()){
//             ans.insert(i);
//         }
//     }

//     vector<int>result;

//     for(auto i : ans){
//         result.push_back(i);
//     }

//     return result;
// }

vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {

    int n1 = nums1.size();
    int n2 = nums2.size();
    vector<int>result;
    //  1 1 2 2
    //  2 2
    sort(nums1.begin(), nums1.end());
    sort(nums2.begin(), nums2.end());
    
    int l = 0, r = 0;
    while(l < n1 && r < n2){
        if(nums1[l] < nums2[r]){
            l++;
            continue;
        }
        if(nums1[l] > nums2[r]){
             r++;
             continue;
        }
        bool ok = false;
        int num = nums1[l];
        while(l < n1 && r < n2 && nums1[l] == nums2[r] && num == nums1[l] && num == nums2[r]){
            if(!ok){
                ok = true;
                result.push_back(nums1[l]);
            }
            l++;
            r++;
        }
        
    }
    return result;
   
}

int32_t main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    vector<int>nums1 = {1, 2, 2, 1};
    vector<int>nums2 = {2, 2};
}