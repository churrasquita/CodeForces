//

#include <bits/stdc++.h>
using namespace std;

int main() {

    int n; cin>>n;
    int contA = 0, contD= 0;
    while(n--){
        char c; cin>>c;
        if(c == 'A')contA ++;
        if(c == 'D')contD ++;
    }
    if(contA >contD)cout<<"Anton"<<endl;
    else if(contD>contA)cout<<"Danik"<<endl;
    else cout<<"Friendship"<<endl;
    return 0;
}