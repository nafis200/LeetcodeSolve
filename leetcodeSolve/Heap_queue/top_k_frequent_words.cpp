
#include<bits/stdc++.h>
using namespace std;

class cmp{
    public:
    bool operator()(const pair<string, int>&a,const pair<string, int>&b){
            if(a.second == b.second){
                return a.first > b.first;
            }
            return a.second < b.second;
    }
};


vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int>mp;
        for(auto i : words){
            mp[i]++;
        }
        priority_queue<pair<string,int>, vector<pair<string,int>>,cmp>pq;
        for(auto i : mp){
            pq.push(i);
            if(pq.size() > k){
                pq.pop();
            }
        }
        vector<string>ans;
        while(k--){
           ans.push_back(pq.top().first);
           pq.pop();
        }
        return ans;
}
int32_t main(){
    vector<string>words = {"i","love","leetcode","i","love","coding"};
    int k = 2;

    vector<string>ans = topKFrequent(words, k);

    for(auto i : ans){
        cout << i << " ";
    }
}