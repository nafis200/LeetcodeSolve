
#include<bits/stdc++.h>
using namespace std;

//  57A

bool validWordAbbreviation(string word, string abbr) {
    int i = 0, j = 0;
    int n = word.size();
    int n1 = abbr.size();
    int cnt = 0;
    for(i; i < n1; ){
        if(!isdigit(abbr[i])){
            if(cnt > 0){
               j += cnt;
               cnt = 0;
            }
            if(abbr[i] == word[j]){
                i++;
                j++;
            }
            else{
                break;
            }
        }
        else if(isdigit(abbr[i])){
           cnt = cnt * 10 + abbr[i] - '0';
           i++;
        }
    }
    if(i == n1 && j == n){
        return true;
    }
    return false;
}
int32_t main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    string word = "apple", abbr = "a3e";

    cout << validWordAbbreviation(word, abbr);

}