//https://codeforces.com/group/ibNhxWfOek/contest/341358/problem/A

#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5; 
vector<int> adj[N];

void dfs(int u) {
    vis[u] = true;
    
    for (int v : adj[u]) {
        if (!vis[v]) { 
            dfs(v);    
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t;cin>>t;
    while(t--){
        int n; cin>>n;
        int nodos = n+1;
    }
    for (int i = 1; i <= nodos; i++) {
        int v;
        cin >> v;
        adj[i].push_back(v); 
    }
    for (int i = 1; i <= nodos; i++) {
        if (!vis[i]) {
            dfs(i);
        }
    }
    return 0;
}