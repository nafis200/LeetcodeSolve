
#include<bits/stdc++.h>
using namespace std;

string encode(vector<string>& strs) {
   int n = strs.size();
   string ans = "";
   for(int i = 0; i < n; i++){
       string length = to_string(strs[i].size());
       ans += length + "#" + strs[i];
   }
   return ans;
}

vector<string> decode(string s) {
    vector<string>ans;
    
    int n = s.size();

    for(int i = 0; i < n;){
        int cnt = 0;
        int j = i;
        while(j < n && s[j] != '#'){
            cnt = cnt * 10 + (s[j] - '0');
            j++;
        }
        j++;
        i = j;
        string s1 = s.substr(i, cnt);
        i += cnt;
        ans.push_back(s1);
    }

    return ans;
}

int32_t main(){
   
    vector<string>strs = {"Hello","World"};

    string encoded = encode(strs);

    cout << encoded << "\n";

    vector<string>ans = decode(encoded);

    for(auto i : ans){
        cout << i << " ";
    }


}