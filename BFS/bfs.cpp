#include<bits/stdc++.h>
using namespace std;

bool visi[100];

vector<int> adj_list[100];

queue<int> q;

void bfs(int src)
{
    q.push(src);
    visi[src] = true;

    while(!q.empty())
    {
        int par = q.front();
        q.pop();

        cout << par <<" ";

      for(auto x : adj_list[par])
      {
        if(!visi[x])
        {
        q.push(x);
        visi[x] = true;
        }
      }
    }

}

int main ()
{
    int n , e;
    cin >> n >> e;

    memset(visi,false,sizeof(visi));

    while(e--)
    {
        int a , b;

        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    bfs(0);

  return 0;

}