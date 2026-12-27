
#include<bits/stdc++.h>
using namespace std;
vector<int> findAnagrams(string s, string p) {
     int n = s.size();
     int n1 = p.size();
     vector<int>count(30, 0), count1(30, 0);
      if (n < n1) return {};
     for(auto i : p){
         count[i - 'a']++;
     }
     vector<int>ans;
     
     for(int i = 0; i < n1; i++){
         count1[s[i] - 'a']++;
     }
     if(count == count1){
        ans.push_back(0);
     }
     for(int i = n1; i < n; i++){
         count1[s[i - n1] - 'a']--;

         count1[s[i] - 'a']++;

         if(count == count1){
            ans.push_back(i - n1 + 1);
         }
     }
     return ans;
}
int32_t main(){
    string s = "cbaebabacd", p = "abc";

    vector<int>ans = findAnagrams(s, p);

    for(auto i : ans){
        cout << i << " ";
    }
}


int totalFruit(vector<int>& fruits) {
    int n = fruits.size();
    unordered_map<int,int>mp;
    int ans = 0;
    if(fruits.size() < 2){
        return fruits.size();
    }
    for(int i = 0; i < 2; i++){
        mp[fruits[i]]++;
    }
    for(auto it : mp){
         ans += it.second;
    }
    int j = 0;
    for(int i = 2; i < n; i++){
        mp[fruits[i]]++;
        while(mp.size() > 2){
            mp[fruits[j]]--;
            if(mp[fruits[j]] == 0){
                mp.erase(fruits[j]);
            }
            j++;
            
        }
        int cnt = 0;
         for(auto i : mp){
                cnt += i.second;
            }
            ans = max(ans, cnt);
    }
    return ans;
}


