//

#include <bits/stdc++.h>
using namespace std;
typedef long long ll; 
int main() {
    int t; cin>>t;
    while(t){
        ll n, k; cin>>n>>k;
        ll multiplos = (k-1)/(n-1);
        cout<<multiplos+k<<endl; 
        t--;
    }

    return 0;
}