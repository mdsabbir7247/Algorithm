#include<bits/stdc++.h>
using namespace std;

vector<bool> visi;
vector<int> parent;

vector<int> adj_list[100];

void bfs(int src)
{
  
    queue<int> q;
    q.push(src);
    visi[src] = true;

    while(!q.empty())
    {
        int par = q.front();
        q.pop();

      for(auto x : adj_list[par])
      {
        if(!visi[x])
        {
        q.push(x);
        visi[x] = true;
        parent[x] = par;
        }
      }
    }

}

int main ()
{
    int n , e;
    cin >> n >> e;

    // memset(visi,false,sizeof(visi));
    // memset(level,-1,sizeof(level));
    // memset(parent,-1,sizeof(parent));

    visi.assign(n+5,false);
    parent.assign(n,-1);
    while(e--)
    {
        int a , b;

        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    int src , desti;

    cin >> src >> desti;
    bfs(src);

    vector<int> vc;

    int node = desti;

    while(node != -1)
    {
        vc.push_back(node);
        node = parent[node];
    }

    reverse(vc.begin(),vc.end());

    for(auto x : vc)
    {
        cout << x <<" ";
    }

  return 0;

}