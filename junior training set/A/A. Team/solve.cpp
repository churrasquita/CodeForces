//

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin>>t;
    int c= 0;
    while(t--){
        int p, v, t;cin>>p>>v>>t;
        if(p+v+t>=2)c++;
    }
    cout<<c<<endl;

    return 0;
}