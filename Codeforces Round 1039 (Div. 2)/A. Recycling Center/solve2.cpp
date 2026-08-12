//

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin>>t;
    vector<int> sol;
    for (int i = 0; i<t; i++){
        int n,c; cin>>n>>c;
        vector<int> bags(n);

        for(int j = 0; j<n; j++){
            cin>>bags[j];
        }
        sort(bags.rbegin(), bags.rend());
        int x = 0;
        int cant = n;
        int exp = 0; 

        while(x!=n){
            if(x<n-1){
                if(bags[x]*pow(2,exp)<= c and bags[x+1]*pow(2,exp+1)<= c){
                    cant--;
                    exp++;
                }
            }
             else{
                    if (bags[x]*pow(2,exp) <= c){
                        cant --;
                    }
                } 
            x++;
        }   
        sol.push_back(cant);
    }
    for(int cant: sol){
        cout<<cant<<"\n";
    }
    return 0;
}