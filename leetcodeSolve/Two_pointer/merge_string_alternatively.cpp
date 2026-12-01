
#include<bits/stdc++.h>
using namespace std;

string mergeAlternately(string word1, string word2) {
    string ans = "";

    int n1 = word1.size();
    int n2 = word2.size();

    int mn = min(n1, n2);

    for(int i = 0; i < mn; i++){
         ans += word1[i];
         ans += word2[i];
    }

    int i = mn;
    
    while(i < n1){
        ans += word1[i];
        i++;
    }

    i = mn;

    while(i < n2){
        ans += word2[i];
        i++;
    }
    return ans;
}

int32_t main(){
   
    string word1 = "ab", word2 = "pqrs";
   
    cout << mergeAlternately(word1, word2) << "\n";
}