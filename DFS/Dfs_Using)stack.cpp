#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);

void dfs(int start, vector<vector<int>> &adj, vector<bool> &visited) {
    stack<int> st;
    st.push(start);
    visited[start] = true;

    cout << "DFS Traversal: ";

    while (!st.empty()) {
        int node = st.top();
        st.pop();

        cout << node << " ";

        // Explore all neighbors
        for (auto &nbr : adj[node]) {
            if (!visited[nbr]) {
                visited[nbr] = true;
                st.push(nbr);
            }
        }
    }

    cout << nl;
}

int main() {
    fastio

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n+1);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> visited(n+1, false);

    dfs(0 , adj, visited);

    return 0;
}
