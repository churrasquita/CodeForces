//

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int long long

bool solve(vector<ll> &vec, int n, int p, int t){ 
    for(ll i = 0; i<n; i++){
        p -= t/vec[i]; 

        if(p <= 0) return true;
    }
    return p <= 0;
}

signed main() {
    int n, p;
    cin>>n>>p;
    vector<ll> vec(n);
    for(ll i = 0;i<n;i++)cin>>vec[i];

    int r = LONG_LONG_MAX;
    int l = 0; // corresponde a mi tiempo
    while(l<r){
        int mid = l + (r - l) / 2;
        if(solve(vec, n, p, mid)) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }
    cout<<l<<endl;
    return 0;
}