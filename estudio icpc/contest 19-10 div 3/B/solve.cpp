//

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    int t; cin>> t;
    while (t--){
        ll a, b, c; cin>>a>>b>>c;
        ll dif = abs(a-b);
        ll m = -111;
        
        if(dif>m){
            m= dif;
        }
        if(abs(((a+c)-b))>m){
            m =abs(((a+c)-b));
        }if(abs((a-(c+b)))>m){
            m=abs(((a+c)-b));
        }
        cout<<m<< endl;
    }
    

    return 0;
}