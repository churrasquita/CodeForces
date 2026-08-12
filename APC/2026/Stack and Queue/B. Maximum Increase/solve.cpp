//

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    vector<ll> vect;
    int n; cin>>n;
    while(n--){
        ll x;cin>>x;
        vect.push_back(x);
    }
    int mejor = 1;
    int cont=1;

    for(ll i = 0; i<vect.size(); i++){
        if(vect[i]>vect[i-1]){
            cont++; 
        }else{
            cont = 1;
        }
        mejor = max(mejor, cont);
    }
    cout<<mejor<<endl;

    return 0;
}