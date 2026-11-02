//

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<ll> nums;
    ll num;
    while(cin>>num){
        nums.push_back(num);
    }

    cout << fixed << setprecision(4);
    for (int i = nums.size() - 1; i >= 0; i--) { // desde el último hasta el primero 
        // raíz cuadrada 
        double raiz = sqrt(nums[i]);
        cout << raiz << "\n";
    }

    return 0;
}