#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define nl '\n' 
#define pii pair<int,int>
#define pll pair<long long,long long>
#define vec vector<int>
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define test_case int t; cin >> t; while(t--)

int v,e;
vector<vector<int>> adj;
vector<int> topo;

void BFS()
{
    queue<int> q;
    int cnt = 0;
    for (int i=0; i<v; i++)
    {
        if(topo[i]==0)
        {
            q.push(i);
        }
    }

    while(!q.empty())
    {
        int tmp = q.front();
        q.pop();
        cnt++;

        for(auto &x : adj[tmp])
        {
            topo[x]--;
            if(topo[x]==0)
         {
            q.push(x);
         }
        }

    }

    if(cnt == v) cout << "No";
    else cout << "Exist Cycle in the graph";

}
int main ()
{ fastio
      cin >> v >> e;
      adj.resize(v);
      topo.assign(v,0);

      while(e--)
      {
        int a,b; cin >> a >> b;
        adj[a].push_back(b);
      }

      for(int i=0;i<v;i++)
      {
         for (auto &x : adj[i])
         {
            topo[x]++;
         }
      }

      BFS();

      bool cycle = false;
      for (int i=0; i<v; i++)
      {
        if(topo[i] != 0){
            cycle = true;
            break;
        }
    }

 return 0;

}
/*before submit
check constraints*/