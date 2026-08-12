//

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    int pRosa, pAzul, argollas; cin>>pRosa>>pAzul>>argollas;
    if(pRosa < pAzul) {
        swap(pAzul, pRosa);
    }


    ll best = 0;
    ll ptj_rosa = pRosa * argollas; //le doy todo a una nueva variable del pRosa
    ll ptj_azul = 0;

    for(ll i=0; i<argollas; i++) {
        ptj_rosa -= pRosa;
        ptj_azul += pAzul;

        best = max(best, ptj_azul * ptj_rosa);
    }
    cout <<best<< endl;
    
    return 0;
}