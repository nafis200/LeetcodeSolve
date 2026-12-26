

#include<bits/stdc++.h>
using namespace std;
queue<int>q1,q2;
void push(int x) {
   while(!q1.empty()){
       q2.push(q1.front());
       q1.pop();
   }
   
   q1.push(x);
   while(!q2.empty()){
     q1.push(q2.front());
     q2.pop();
   }
}
    
int pop() {
    int x = q1.front();
    q1.pop();
    return x;
}
    
int top() {
    return q1.front();
}
    
bool empty() {
    if(q1.empty()){
        return true;
    }
    return false;
}
int32_t main(){

}