#include <bits/stdc++.h>
using namespace std;

// name=26_detect_cycle_kahn.cpp
bool hasCycleKahn(int n, const vector<vector<int>>& adj) {
    vector<int> indeg(n, 0);
    for (int u = 0; u < n; ++u) for (int v: adj[u]) indeg[v]++;
    queue<int> q;
    for (int i = 0; i < n; ++i) if (indeg[i] == 0) q.push(i);
    int cnt = 0;
    while (!q.empty()) {
        int u = q.front(); q.pop(); ++cnt;
        for (int v: adj[u]) {
            if (--indeg[v] == 0) q.push(v);
        }
    }
    return cnt != n; // if processed nodes != n, there's a cycle
}

int main(){
    // example graph with 3 nodes 0->1->2->0 has cycle
    int n = 3;
    vector<vector<int>> adj = {{1},{2},{0}};
    cout << (hasCycleKahn(n, adj) ? "has cycle" : "no cycle") << '\n';
    return 0;
}
