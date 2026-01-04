#include <bits/stdc++.h>
using namespace std;

vector<int> bfsShortestPath(vector<vector<int>>& graph, int start, int end) {
    int n = graph.size();
    vector<bool> visited(n, false);
    vector<int> parent(n, -1);

    queue<int> q;
    q.push(start);
    visited[start] = true;

    while(!q.empty()) {
        int u = q.front();
        q.pop();

        if(u == end) break;

        for(int v : graph[u]) {
            if(!visited[v]) {
                visited[v] = true;
                parent[v] = u;
                q.push(v);
            }
        }
    }

    vector<int> path;
    if(!visited[end]) {
         return {};
    }

    for(int curr = end; curr != -1; curr = parent[curr]) {
        path.push_back(curr);
    }
    reverse(path.begin(), path.end());
    return path;
}

void dfsAllPathsUtil(vector<vector<int>>& graph, int u, int end,vector<bool>& visited, vector<int>& currentPath, vector<vector<int>>& allPaths) {
    visited[u] = true;
    currentPath.push_back(u);

    if(u == end) {
        allPaths.push_back(currentPath);
    } else {
        for(int v : graph[u]) {
            if(!visited[v]) {
                dfsAllPathsUtil(graph, v, end, visited, currentPath, allPaths);
            }
        }
    }

    visited[u] = false;
    currentPath.pop_back();
}

vector<vector<int>> dfsAllPaths(vector<vector<int>>& graph, int start, int end) {
    int n = graph.size();
    vector<bool> visited(n, false);
    vector<int> currentPath;
    vector<vector<int>> allPaths;

    dfsAllPathsUtil(graph, start, end, visited, currentPath, allPaths);
    return allPaths;
}

int main() {
    vector<vector<int>> graph = {{1, 3},{0, 2, 4},{1, 5},{0, 4},{1, 3, 5},{2, 4}};
    int start = 0, end = 5;
    vector<int> shortest = bfsShortestPath(graph, start, end);
    cout << "Shortest Path (BFS): ";
    if(shortest.empty()) {
        cout << "No path\n";
    } else {
        for(int x : shortest) cout << x << " ";
        cout << "\n";
    }

    vector<vector<int>> allPaths = dfsAllPaths(graph, start, end);

    cout << "All Paths (DFS):\n";
    for(auto& path : allPaths) {
        for(int node : path) {
            cout << node << " ";
        }
        cout << "\n";
    }

    return 0;
}
