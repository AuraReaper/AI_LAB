#include <bits/stdc++.h>
#include <vector>
using namespace std;

void dfs(int src, vector<vector<int>>& adj, vector<int>& ans, vector<int>& visited) {
    visited[src] = 1;
    ans.push_back(src);
    
    for(int curr : adj[src]) {
        if(!visited[curr]) {
            dfs(curr, adj, ans, visited);
        }
    }
}


int main() {
    vector<vector<int>> adj = {{2,3}, {2}, {0, 1}, {0}, {5}, {4}};
    vector<int> ans;
    vector<int> visited(adj.size(), 0);
    
    for(int i = 0 ; i < adj.size() ; i++) {
        if(!visited[i]) {
            dfs(i, adj, ans, visited);
        }
    }
    
    for(int v : ans) {
        cout << v << "\n";
    }
    
    return 0;
}
