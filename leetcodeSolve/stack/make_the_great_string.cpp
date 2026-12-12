
#include<bits/stdc++.h>
using namespace std;

string makeGood(string s) {
    int n = s.size();
    string s1;

    for(int i = 0; i < n; i++){
        bool ok = true;
        if(!s1.empty() && abs(s1.back() - s[i]) == 32){
             ok = false;
             s1.pop_back();
        }
        if(ok){
            s1.push_back(s[i]);
        }
    }
    return s1;
}

int32_t main(){
     string s = "leEeetcode";
     cout << makeGood(s) << "\n";
}