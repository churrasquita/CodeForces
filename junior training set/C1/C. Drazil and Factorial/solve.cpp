//https://codeforces.com/contest/515/problem/C
//descomposición + greedy + ordenamiento. 

#include <bits/stdc++.h>
using namespace std;


int main() {
    int n;
    cin >> n;
    string a;
    cin >> a;
    string resultado = "";
    for(int i = 0; i < n;i++) {
        if(a[i] == '0' || a[i] == '1') {    
        }
        else if(a[i] == '2') {
            resultado += "2";
        }
        else if(a[i] == '3') {
            resultado += "3";
        }
        else if(a[i] == '4') {
            resultado += "322";
        }
        else if(a[i] == '5') {
            resultado += "5";
        }
        else if(a[i] == '6') {
            resultado += "53";
        }
        else if(a[i] == '7') {
            resultado += "7";
        }
        else if(a[i] == '8') {
            resultado += "7222";
        }
        else if(a[i] == '9') {
            resultado += "7332";
        }
    }
    sort(resultado.rbegin(), resultado.rend()); //lo ordeno por si tiene los mismos dígitos
    cout << resultado << endl;
    return 0;
}