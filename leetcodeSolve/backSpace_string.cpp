
#include<bits/stdc++.h>
using namespace std;

string makeHash(string s){
    int n = s.size();
    int count = 0;
    for(int j = n - 1; j >= 0; j--){
        if(s[j] == '#'){
            count++;
        }
        else{
            if(count > 0){
                s[j] = '#';
                count--;
            }
       }

    }
    return s;
}

bool backspaceCompare(string s, string t) {
        s = makeHash(s);
        t = makeHash(t);

        int n = s.size();
        int n1 = t.size();
        int i = 0, j = 0;
    while(i < n && j < n1){
        if(s[i] == '#'){
            i++;
            continue;
        }
        if(t[j] == '#'){
            j++;
            continue;
        }
        if(i < n && j < n1 && s[i] != t[j]){
            return false;
        }
        else{
            i++;
            j++;
        }
    }

   while(i < n && s[i] == '#'){
      i++;
   }
   while(j < n1 && t[j] == '#'){
      j++;
   }
   if(i == n && j == n1){
     return true;
   }
   return false;

}

int32_t main(){
   
    string s = "ab##";
    string t = "c#d#";
    cout << backspaceCompare(s, t) << "\n";
}