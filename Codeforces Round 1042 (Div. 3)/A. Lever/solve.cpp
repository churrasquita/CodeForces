//https://codeforces.com/contest/2131/problem/A

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin>>t;
    for(int i = 0; i<t; i++){
        int n; cin>>n;
        vector<int> a(n);
        vector<int> b(n);
        for(int j=0; j<n;j++){
            cin>>a[j];
        }
        for(int k=0; k<n;k++){
            cin>>b[k];
        }
        int cantD = 0;

        for (int j = 0; j < n; j++){
            if (a[j] > b[j]) cantD += a[j] - b[j];
            else continue;
        }

        int it =cantD+1;
        cout<<it<<endl;

    }
    return 0;
}