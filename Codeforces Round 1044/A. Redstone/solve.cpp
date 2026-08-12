//https://codeforces.com/contest/2133/problem/A 

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin>>t;
    for (int i = 0; i<t; i++){
        int n; cin>>n;

        vector<int> gears(n);
        for(int j = 0; j<n;j++){
           int e; cin>>e;
        }
        sort(gears.begin(), gears.end());
        bool rep = false;

        for(int k = 0; k<n;k++){
            if(gears[k] != gears[k+1]){
                rep = false;
            } else{
                rep = true;
                break;
            }

        }
        if(rep == true){cout<<"YES"<<endl;}
        else{cout<<"NO"<<endl;}
    }
    return 0;
}