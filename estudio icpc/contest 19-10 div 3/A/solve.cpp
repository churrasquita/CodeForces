//

#include <bits/stdc++.h>
using namespace std;

int main() {

    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int menor = 99999;
        for(int i = 0; i<3; i++){
            int a; cin>>a;
            if(a<menor) menor = a;
        }
        int dif = n-menor;
        cout << dif<<endl;
    }

    return 0;
}