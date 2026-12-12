

// 10,8,0,5,3

// 2,4,1,1,3


//  10,2  8,4  5,1  3,3, 0,1

//  1    1   7    3   12

#include<bits/stdc++.h>
using namespace std;

int carFleet(int target, vector<int>& position, vector<int>& speed) {
     int n = position.size();

     vector<pair<int,int>>cars;

     for(int i = 0; i < n; i++){
         int pos = position[i];
         int velocity = speed[i];
         cars.push_back({pos, velocity});
     }

     sort(cars.begin(),cars.end());

     reverse(cars.begin(),cars.end());

     vector<int>ans;

     for(int i = 0; i < n; i++){
         int pos = cars[i].first;
         int velocity = cars[i].second;

         int finished = (target - pos) / velocity;
         ans.push_back(finished);
     }

     int flat = 1;
     int time = ans[0];

     for(int i = 1; i < n; i++){
          if(ans[i] > time){
              time = ans[i];
              flat++;
          }
     }
     return flat;
}

int32_t main(){
    int target = 12;
    vector<int>position = {10,8,0,5,3};
    vector<int>speed = {2,4,1,1,3};

    cout << carFleet(target, position, speed) << "\n";
}