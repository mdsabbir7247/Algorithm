#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);

int n, e;
vector<vector<int>> adj;
vector<bool> visited;

void DFS(int src) {

    stack<int> st;
    st.push(src);
    visited[src] = true;

    while (!st.empty()) {
        int node = st.top();
        st.pop();

        cout << node << " ";

        for (auto &nbr : adj[node]) {
            if (!visited[nbr]) {
                visited[nbr] = true;
                st.push(nbr);
            }
        }
    }
}

int main() {
    fastio

    cin >> n >> e;

    adj.resize(n+1);
    visited.assign(n+1,false);

   while(e--){
      int a, b; cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    DFS(0);

    return 0;
}
