// B 
#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int m, t;
    cin >> m >> t;
    
    string s;
    cin >> s;
    vector<bool> ruleta(m);
    for(int i = 0; i < m; i++){
        ruleta[i] = s[i] == 'R';
    }
    vector<bool> isRed(m);
    for(int i = 0; i < m; i++){
        cout << "ROJO" << endl << flush;
        string x; cin >> x;
        isRed[i] = x == "GANASTE";
    }
    
    for(int i=0; i<(t - m); i++) {
        cout << (isRed[i%m] ? "ROJO" : "NEGRO") << endl << flush;
        string x; cin >> x;
    }
    return 0;
}