
#include<bits/stdc++.h>
using namespace std;


priority_queue<int>left;
priority_queue<int,vector<int>,greater<int>>right;

void addNum(int num) {
     left.push(num);
     int x = left.top();
     left.pop();
     right.push(x);
     if(right.size() > left.size()){
         left.push(right.top());
         right.pop();
     }
}
    
double findMedian() {
     if(left.size() == right.size()){
         int x = left.top();
         int y = right.top();
         return (x + y) / 2.0;
     }
     else{
        return left.top();
     }
}
int32_t main(){

}


