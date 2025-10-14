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
vector<int> parent;
bool cycle;
void BFS(int src){
    queue<int> q;

    q.push(src);
    visited[src]=true;

    while(!q.empty()){
        int par = q.front();
        q.pop();

        for(auto &x:adj[par]){
            if(visited[x] && parent[par]!=x)
            {
                cycle=true;
                return;
            }
            if(!visited[x]){
                q.push(x);
                visited[x]=true;
                parent[x]=par;
            }
        }
    }
}
int main ()
{ fastio
      cin >> n >> e;
      adj.resize(n);
      visited.assign(n,false);
      parent.assign(n,-1);

      while(e--){
        int a,b; cin >> a >> b;

        adj[a].push_back(b);
        adj[b].push_back(a);
      }
      cycle=false;
      BFS(0);
      if(cycle) cout << "Dectected\n";
      else cout << "No\n";
      
 return 0;
}
/*before submit
check constraints*/