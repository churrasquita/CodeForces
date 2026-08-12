//

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<ll> a(n), b(n);
        set<int> s,ss;
        for(int i = 1; i<=n;i++){
            cin>>a[i];
            s.insert(i);

        }
        for(int i = 0;i<n;i++){
            if(ss.find(a[i])==ss.end()){
                b[i]=a[i];
                ss.insert(a[i]);
                s.erase(a[i]);
            }else{
                b[i] =* s.begin();
                s.erase(s.begin());
                ss.insert(b[i]);

            }
        }
        for(int i: b){
            cout<<i<<" ";
        }
    }

    return 0;
}