
#include<bits/stdc++.h>
using namespace std;

//  2 3 1 3
//  4 3 2 1

long long maxScore(vector<int>& nums1, vector<int>& nums2, int k) {
    int n = nums1.size();
    vector<pair<int,int>>v;
    for(int i = 0; i < n; i++){
         v.push_back({nums2[i], nums1[i]});
    }
    sort(v.rbegin(),v.rend());
    long long ans = 0;
    long long sum = 0;
    priority_queue<int,vector<int>,greater<int>>pq;
    for(auto i : v){
        int x = i.first;
        int y = i.second;
        sum += y;
        pq.push(y);
        if(pq.size() > k){
            sum -= pq.top();
            pq.pop();
        }
        if(pq.size() == k){
             ans = max(ans,sum * x);
        }
    }
    return ans;
}
int32_t main(){
    vector<int>nums1 = {1, 3, 3, 2};
    vector<int>nums2 = {2, 1, 3, 4};
    int k = 3;

    cout << maxScore(nums1, nums2, k) << "\n";
}