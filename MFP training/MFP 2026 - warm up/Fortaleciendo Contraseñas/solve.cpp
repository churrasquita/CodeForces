//

#include <bits/stdc++.h>
using namespace std;

bool solve(string password){
    if(password.size()<=10) return false;
    bool tieneLetra = false, tieneDigito = false, digLetra = false;
    
    for(int i = 0; i<password.size(); i++){
        if(password[i] >= '0' && password[i] <= '9'){
            if(digLetra) return false;
            tieneDigito = true;
        }
        else{
            tieneLetra = true;
            digLetra = true;
        }
    }
    if(!tieneLetra || !tieneDigito) return false;
    for (int i = 1; i < password.size(); i++) {
        if (password[i] < password[i - 1]) return false;
    }
    return true;
}

int main() {
    int n; cin>>n;
    while(n--){
        string password; cin>>password;
        bool fuerte = solve(password);
        if(fuerte) cout<<"S"<<endl;
        else cout<<"N"<<endl;
    }
    return 0;
}