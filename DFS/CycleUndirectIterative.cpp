#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);

int n, e;
bool cycle;
vector<vector<int>> adj;
vector<bool> visited;
vector<int> parent;

void DFS(int src) {

    stack<int> st;
    st.push(src);
    visited[src] = true;

    while (!st.empty()) {
        int par = st.top();
        st.pop();

        for (auto &x : adj[par]) {
            if(visited[x] && parent[par] != x)
            {
                cycle = true;
                return;
            }
            if (!visited[x]) {
                st.push(x);
                visited[x] = true;
                parent[x]=par;
            }
        }
    }
}

int main() {
    fastio

    cin >> n >> e;

    adj.resize(n+1);
    visited.assign(n+1,false);
    parent.assign(n+1,-1);

   while(e--){
      int a, b; cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    cycle = false;
    DFS(0);

    if(cycle) cout << "Detect\n";
    else cout << "No\n";

    return 0;

}
