//https://codeforces.com/group/mWZlmOaTZR/contest/714956/problem/A

#include <bits/stdc++.h>
using namespace std;

bool solve(string a, char i){
    bool existe = false;
    for(int j = 0; j<a.size();j++){
        if(a[j]== i) existe = true;
    }
    return existe;
}

int main() {
    int t; cin>>t;
    while(t--){
        char i; cin>>i;
        string a = "codeforces";
        bool s = solve(a,i);
        if(s)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }

    return 0;
}