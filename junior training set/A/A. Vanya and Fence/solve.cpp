//

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, h;cin>> n>>h;
    int min = 0;
    for(int i = 0; i<n;i++){
        int k; cin>>k;
        if(k>h) min +=2;
        else min ++;
    }
    cout<<min<<endl;

    return 0;
}