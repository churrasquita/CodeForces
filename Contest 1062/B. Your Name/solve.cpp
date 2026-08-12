//https://codeforces.com/contest/2167/problem/B

#include <bits/stdc++.h>
using namespace std;

int main() {

    int q; cin>>q;
    while(q--){
        int n; cin>> n;
        string s; cin>> s;
        string obj; cin>>obj;
        map<char,int> freq;
        map<char, int> freqDes;
        for(char c: obj){
            freq[c]++;
        }
        for(char c: s){
            freqDes[c]++;
        }
        bool can = true;
        for (auto const& [key, val] : freq) {
            if (freqDes.find(key) == freqDes.end()) {
                can = false;
                break;
            }
            else{ 
                if(freqDes[key] != freq[key]){
                    can = false;
                    break;
                }
            }
        }

        if(can) cout<<"yes"<<endl;
        else cout<<"no"<<endl;
    }

    return 0;
}