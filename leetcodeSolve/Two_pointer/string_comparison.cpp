#include<bits/stdc++.h>
using namespace std;

int compress(vector<char>& chars) {
    // a a b b c c c
    // a 2 b 2 c 3

    int cnt = 0;
    int index = 0;
    int i = 0;
    int n = chars.size();
    while(i < n){
        cnt = 0;
        char ch = chars[i];
        while(i < n && ch == chars[i]){
            cnt++;
            i++;
        }
        chars[index] = ch;
        index++;
        if(cnt == 1){
            continue;
        }
        string len = to_string(cnt);
        cnt = 0;
        for(auto x : len){
            chars[index] = x;
            index++;
        }
    }
    return index;
}

int32_t main(){
    vector<char> chars = {'a', 'a', 'b', 'b', 'c', 'c', 'c'};
    cout << compress(chars) << "\n";
}