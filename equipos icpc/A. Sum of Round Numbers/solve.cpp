//

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin>>t;
    while(t){
        int n; cin>> n; 
        vector<int> num;
        int k =0;
        int posc = 1;
        while(n!=0){
            int aux = n%10;
            if(aux!=0){
                num.push_back(aux*posc);
                k++;
            }
            n/=10;
            posc *=10;
        }
        cout <<k<<endl;
        for(int i = 0; i<num.size();i++){
            cout<<num[i]<<" ";
        }
        cout<< endl;
        t--;
    }
    return 0;
}