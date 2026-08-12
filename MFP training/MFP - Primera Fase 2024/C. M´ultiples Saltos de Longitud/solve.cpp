//https://codeforces.com/group/9CNwiex6Ir/contest/530454/problem/C 

#include <bits/stdc++.h>
using namespace std;

int solve(vector<int>&nums, int k, int n){
    if(k>n) return 0;

    return nums[k - 1] + max(solve(nums, (2 * k), n), solve(nums, (2 * k) + 1, n));

}

int main() {
    int n; cin>>n;
    int num = pow(2,n)-1;
    vector<int> nums(num,0);
    for(int i = 0; i < num; i++){
        cin >> nums[i];
    }

    int sol = solve(nums,1, num);
    cout<<sol<<endl;
    return 0;
}