//

#include <bits/stdc++.h>
using namespace std;

int main() {
    int f =0,c=0;
    for(int i = 1; i<=5;i++){
        for(int j = 1; j<= 5;j++){
            int n; cin>>n;
            if(n == 1){
                f=i;
                c=j;
            }
        }
    }
    int min = (abs(f-3)) + (abs(c-3));
    cout<<min<<endl;

    return 0;
}