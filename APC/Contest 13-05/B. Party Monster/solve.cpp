// https://codeforces.com/group/mWZlmOaTZR/contest/692201/problem/B

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin>>t;
    while(t--){
        int n;cin>>n;
        string s; cin>>s;
        if(s.size()%2!=0) cout<<"NO"<<endl;
        else{
            int cont1 = 0;
            int cont2 = 0;
            for(int i = 0;i<s.size(); i++){
                if(s[i]== '(') cont1 ++;
                else cont2++;
            }
            if(cont1!= cont2) cout<<"NO"<<endl;
            else cout<<"YES"<<endl;
        }
    }
    return 0;
}