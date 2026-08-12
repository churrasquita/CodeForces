//

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin>>t;
    for(int i = 0; i<t; i++){
        int n; cin>>n;
        vector<int> a(n);
        vector<int> b(n);
        for(int j=0; j<n;j++){
            cin>>a[j];
        }
        for(int k=0; k<n;k++){
            cin>>b[k];
        }
        int it = 0;
        bool decrease = true;
        int x = 0;
        while(decrease||x!=a.size()-1){
            it++;
            for(int c= 0; c<n; c++){
                if(a[x]>b[c]){
                    a[x]--;
                }
                if(a[x]<b[c]){
                    a[x]++;
                    decrease = false;
                }
                else decrease = false;
                if(!decrease) break;
            }
            if(!decrease) break;
            x++;
        }
        cout<<it;
    
    }
    return 0;
}