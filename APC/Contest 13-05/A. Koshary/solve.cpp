//

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin>>t;
    while(t--){
        int x, y; cin>>x>>y;
        int x1 = 0, y1=0;
        if(x%2== 0 && y%2!= 0) cout<<"YES"<<endl;
        else if(x%2!=0 && y%2 == 0) cout<<"YES"<<endl;
        else if(x%2==0 && y%2 == 0) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }

    return 0;
}