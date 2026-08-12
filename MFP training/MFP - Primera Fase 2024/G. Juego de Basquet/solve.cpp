//https://codeforces.com/group/9CNwiex6Ir/contest/530454/problem/G

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;cin>>t;  
    int team1 = 0,team2 = 0;  
    string time, team, point;
    while(t--){
        cin>> time>> team>> point;
        if(team == "1")team1+= point[1] - '0';
        else team2 += point[1] - '0';
    }

    cout<<team1 << " x " << team2 << endl;
    return 0;
}