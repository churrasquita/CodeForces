//

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, p, k; cin>>n>>p>>k;
    int i=p;
    int cont =0;
    while(cont<=k){
        i++;
        if(i==n+1) i = 1;
        if(i== p) continue;
        cont++;
    }
    
    cout<<i<<endl;
    return 0;
}