//https://codeforces.com/group/TY5qlgX1RN/contest/626062/problem/J  

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    int t;cin>>t;
    for(int i = 0; i<t; i++){
        int n; cin>>n;
        set <ll> numbers;
        for(ll j=0; j< n; j++){
            ll num; cin>>num;
            numbers.insert(num);
        }
        if(numbers.size() != n){
            cout<<"no"<<endl;
        } else{
            cout<<"yes"<<endl;
        }
    }
    return 0;
}