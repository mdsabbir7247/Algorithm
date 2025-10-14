#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define nl '\n' 
#define pii pair<int,int>
#define pll pair<long long,long long>
#define vec vector<int>
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define test_case int t; cin >> t; while(t--)

int n,e;
vector<vector<int>> adj;
vector<bool> visited;
vector<bool> path;

void DFS (int src )
{
    stack<int> st;
    st.push(src);
    visited[src] = true;

    while(!st.empty())
    {
        int par = st.top();
        st.pop();

        for (auto &x:adj[par])
        {
            if(!visited[x] && !path[x])
            {
                st.push(x);
                visited[x]=true;
                path[x] = true;
            }
            else path[x] = false;
        }
    }
}
int main ()
{ fastio
      cin >> n >> e;
      visited.assign(n,false);
      path.assign(n,false);
      adj.resize(n);
      
      while(e--)
      {
        int a,b; cin >> a >> b;
        adj[a].push_back(b);
      }

      DFS(0);

 return 0;
}
/*before submit
check constraints*/