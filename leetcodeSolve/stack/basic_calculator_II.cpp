#include<bits/stdc++.h>
using namespace std;

int calculate(string s) {
    int n = s.size();
    int i = 0;
    int sign = 1;
    int prevsign = 0; 
    stack<int> st;

    while (i < n) {
        if (s[i] == ' ') {
            i++;
            continue;
        }

        int num = 0;
        while (i < n && isdigit(s[i])) {
            num = num * 10 + (s[i] - '0');
            i++;
        }

        if (prevsign == 1) {
            int x = st.top();
            st.pop();
            st.push(x * num);
            prevsign = 0;
        } 
        else if (prevsign == -1) {
            int x = st.top();
            st.pop();
            st.push(x / num);
            prevsign = 0;
        } 
        else {
            st.push(sign * num);
        }

        while (i < n && s[i] == ' ') {
            i++;
        }

        if (i < n) {
            if (s[i] == '+') {
                sign = 1;
                prevsign = 0;
            } 
            else if (s[i] == '-') {
                sign = -1;
                prevsign = 0;
            } 
            else if (s[i] == '*') {
                prevsign = 1;
                sign = 1; 
            } 
            else if (s[i] == '/') {
                prevsign = -1;
                sign = 1; 
            }
            i++;
        }
    }

    int res = 0;
    while (!st.empty()) {
        res += st.top();
        st.pop();
    }
    return res;
}

int main() {
    string s = " 3+5 / 2 ";
    cout << calculate(s) << "\n"; 
    return 0;
}