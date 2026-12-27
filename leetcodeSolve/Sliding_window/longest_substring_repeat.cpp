


#include<bits/stdc++.h>
using namespace std;

//   abcdabcde

int lengthOfLongestSubstring(string s) {
    int n = s.size();
    int ans = 0;
    unordered_map<char, int>mp;
    int l = 0;
    for(int i = 0; i < n; i++){
        if(mp.count(s[i])){
           l = max(l, mp[s[i]] + 1);
        }
        int length = i - l + 1;
        ans = max(ans, length);
        mp[s[i]] = i;
    }
    return ans;
}
int32_t main(){
    string s = "ccbbcc";
    cout << lengthOfLongestSubstring(s) << "\n";
}