
#include<bits/stdc++.h>
using namespace std;

class MinStack {
public:
    stack<int>st,mn;   
    MinStack() {
        
    }
    
    void push(int value) {
        st.push(value);
        if(mn.empty()){
            mn.push(value);
        }
        else{
            mn.push(min(mn.top(),value));
        }
    }
    
    void pop() {
        mn.pop();
        st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return mn.top();
    }
};


int32_t main(){

}