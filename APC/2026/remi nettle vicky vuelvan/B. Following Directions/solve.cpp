//https://codeforces.com/group/mWZlmOaTZR/contest/714956/problem/B

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        string s; cin>>s;
        pair<int, int> m(0, 0); 
        bool pasa = false;
        for(int i = 0; i<n;i++){
            if(s[i]=='L') m.first -=1;
            if(s[i]=='R') m.first +=1;
            if(s[i]=='U') m.second +=1;
            if(s[i]=='D') m.second -=1;
            if(m.first==1 and m.second==1) pasa = true;
        }
        if(pasa)cout<<"yes"<<endl;
        else cout <<"no"<<endl;
    }





    
    return 0;
}