//

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void multiplicar_arr(vector<ll>& arr){
    int n = arr.size();
    for(int i = 0; i<n; i++){
        arr[i]*=2;
    }
}

int main() {
    int t; cin >>t;
    while(t--){
        int n;
        int c; 
        cin>>n>>c;
        vector<ll> arr;
        for(int i = 0; i <n;i++){
            ll a; cin>>a;
            arr.push_back(a);
        }

        sort(arr.begin(), arr.end());
        reverse(arr.begin(), arr.end());

        int coins = 0;

        for(int i = 0; i<n; i++){
            if(arr[i]<=c){
                multiplicar_arr(arr);
            } else{
                coins++;
            }
        }
        cout<<coins<<endl;
    }
    return 0;
}