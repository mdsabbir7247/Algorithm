#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define nl '\n' 
#define pii pair<int,int>
#define pll pair<long long>
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define test_case int t; cin >> t; while(t--)
 
vector<vector<int>> adj;
vector<bool>visited;

void BFS(int src){

    queue<int> q;

    q.push(src);
    visited[src]=true;

    while(!q.empty()){

        int par = q.front();
        q.pop();

        cout << par << " ";
        for(auto &x : adj[par]){
            if(!visited[x]){
                q.push(x);
                visited[x]=true;
            }
        }
    }
}
int main ()
{ fastio
      
    int n,e; cin >> n >> e;

    adj.resize(n);
    visited.assign(n,false);

    while (e--)
    {
        int a,b; cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    for(int i=0;i<n;i++){
            if(!visited[i]){
              BFS(i);
              cout << "\n";
            }
        }
    
 return 0;
}
/*before submit
check constraints*/