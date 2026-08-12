//https://codeforces.com/group/9CNwiex6Ir/contest/530454/problem/F 

#include <bits/stdc++.h>
using namespace std;

int main() {
    int p, c = 0; cin>>p;
    if(p>=8){
        c++; p-=8; 
    }
    if(p>=4){
        c++; p-=4;
    }if (p>=2){
        c++; p-=2;
    }if (p>= 1){
        c++; p-=1;
    } 

    cout<< c << endl;
    return 0;
}