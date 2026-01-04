#include <bits/stdc++.h>
#include <vector>
using namespace std;

void bfs(int src, vector<vector<int>>& adj, vector<int>& ans, vector<int>& visited) {
    queue<int> q;
    visited[src] = 1;
    q.push(src);

    while (!q.empty()) {
        int curr = q.front();
        q.pop();
        ans.push_back(curr);

        // visit all the unvisited neighbours of current node
        for (int x : adj[curr]) {
            if (!visited[x]) {
                visited[x] = true;
                q.push(x);
            }
        }
    }
}


int main() {
    vector<vector<int>> adj = {{2,3}, {2}, {0, 1}, {0}, {5}, {4}};
    vector<int> ans;
    vector<int> visited(adj.size(), 0);
    
    for(int i = 0 ; i < adj.size() ; i++) {
        if(!visited[i]) {
            bfs(i, adj, ans, visited);
        }
    }
    
    for(int v : ans) {
        cout << v << "\n";
    }
    
    return 0;
}
