//https://codeforces.com/group/9CNwiex6Ir/contest/530454/problem/B

#include <bits/stdc++.h>
using namespace std;

int main() {
    int mayorX = -1111;
    int menorX = 9999;
    int mayorY = -1111;
    int menorY = 9999;
    for(int i = 0; i<4;i++){
        int a, b; cin>>a>>b;

        if(a>mayorX){
            mayorX=a;
        } else if (a<menorX){
            menorX=a;
        }

        if(b>mayorY){
            mayorY = b;
        } else if(b<menorY){
            menorY = b;
        }
    }
    int ladoX = mayorX - menorX;
    int ladoY = mayorY -menorY;
    int area = ladoX*ladoY;    
    cout<<area<<endl;
    return 0;
}