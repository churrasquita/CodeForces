//
#include <bits/stdc++.h>
using namespace std;


int main() {
    int n, m;cin>>n>>m;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> mx[i][j];
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if ((i +j)%2==0) {
                if (mx[i][j]%2==0) {
                    mx[i][j]++; 
                }
            }else{
                if (mx[i][j] % 2!= 0) {
                    mx[i][j]++; 
                }
            }
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cout << mx[i][j] <<" ";
        }
        cout <<endl;
    }

    return 0;
}