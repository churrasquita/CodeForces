//https://codeforces.com/group/9CNwiex6Ir/contest/606592/problem/G 

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s; cin>>s;
    string s1, s2;
    for(int i = 0; i<s.size(); i++){
        char c = s[i];
        if(i%2 == 0) s1.push_back(c);
        if(i%2!=0) s2.push_back(c);
    }
    cout<<s1<<endl<<s2;
    return 0;
}