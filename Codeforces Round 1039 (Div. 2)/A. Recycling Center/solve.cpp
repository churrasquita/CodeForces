//

#include <bits/stdc++.h>
using namespace std;
typedef long long ll; 
vector<ll> bags; 

void fill(ll n){
    for(ll j = 0; j< n; j++){
            cin>> bags[j]; 
    }

}

int main() {
    int t; cin>>t;
    for (int i = 0; i<t; i++){
        ll n, c; cin>>n>>c;
        fill(n);
        sort(bags.begin(), bags.end());
        int coins = 0;
        while(bags.size()>=0){
            int mayor = bags[n-1];
            bags.erase(bags.begin()+n);
            for (int j=bags.size(); j>=0;j--) {
                if (bags[j] != mayor) {
                    bags.erase(bags.begin() + j);
                    bags[j] *= 2; 
                }
                if (bags[j] == 0) {
                    break;
                 }
            }
            n--;
            coins++;
        }
        cout<<coins<<"\n";
    }
    

    return 0;
}