
//  5 7 5 7 4 5

//  1        2    
//  5,7,4   5,7

#include<bits/stdc++.h>
using namespace std;

class FreqStack {
public:
    unordered_map<int,int>freq;
    unordered_map<int, stack<int>>st;
    int mx_freq = 0;
    FreqStack() {
        
    }
    
    void push(int val) {
         freq[val]++;
         mx_freq = max(mx_freq, freq[val]);
         st[freq[val]].push(val);
    }
    
    int pop() {
        int x = st[mx_freq].top();
        st[mx_freq].pop();
        freq[x]--;
        if(st[mx_freq].empty()){
            st.erase(mx_freq);
        }
        return x;
    }
};


int32_t main(){

}