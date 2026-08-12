//https://codeforces.com/contest/2193/problem/E

#include <bits/stdc++.h>
using namespace std;

void rellenarArr(int n, vector<int>& arr){
    for(int i = 0; i<n; i++){
        cin>>arr[i];
    }
}

void solve(vector<int>& arr){
    vector<int> arr2 (arr.size());
    
}

int main() {
    int t; cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int> arr (n);
        rellenarArr(n, arr);
        solve(arr);
    }

    return 0;
}