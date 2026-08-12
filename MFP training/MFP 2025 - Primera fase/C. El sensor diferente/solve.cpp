//

#include <bits/stdc++.h>
using namespace std;

int main() {

    int t; cin>> t;
    while(t--){
        vector<int> vec(3);
        for(int i = 0; i<3; i++) cin>>vec[i];
        map<int,int> freq;
        for (int x : vec) {
            freq[x]++; 
        }
        for (const auto& par : freq) {
            if(par.second == 1)
            cout<<par.first <<endl;
        }
    }
    return 0;
}