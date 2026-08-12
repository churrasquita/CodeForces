// https://codeforces.com/group/9CNwiex6Ir/contest/606592/problem/A

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);cin.tie(NULL);
    int n, m;cin>>n>>m;
    vector<int> freq(m+1, 0);
    for (int i = 0; i<n; i++) {
        int k;
        cin>>k;
        freq[k]++; 
    }
    vector<int> vec(m+1, 0);
    int cont = 0;
    for (int k=m; k>=1;k--) {
        cont += freq[k];
        vec[k] = cont;
    }
    for (int k=1; k<=m; k++) {
        cout << vec[k] << " ";
    }
    return 0;
}