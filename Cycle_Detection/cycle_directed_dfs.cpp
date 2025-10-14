#include <bits/stdc++.h>
using namespace std;

int n,e;
vector<vector<int>> adj;
vector<bool> visited;
vector<bool> path;
bool cycle = false;

void dfs(int src) {
    visited[src] = true;
    path[src] = true;

    for (auto x : adj[src])
    {
        if (path[x])
        {
            cycle = true;
            return;  // early stop if cycle already found
        } 

        if (!visited[x])
        {
            dfs(x);
            if(cycle) return;
        } 
    }

    path[src] = false; // backtrack
}

int main() {
    cin >> n >> e;

    adj.resize(n);
    visited.assign(n,false);
    path.assign(n,false);

    while(e--)
    {
        int a, b; cin >> a >> b;
        adj[a].push_back(b);
    }

    dfs(0);

    if (cycle)
        cout << "Cycle Detected\n";
    else
        cout << "Cycle Not Detected\n";

    return 0;
}
