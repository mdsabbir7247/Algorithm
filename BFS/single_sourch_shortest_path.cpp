#include<bits/stdc++.h>
using namespace std;

bool visi[100];
int level[100];

vector<int> adj_list[100];

queue<int> q;

void bfs(int src)
{
    q.push(src);
    visi[src] = true;
    level[src] = 0;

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
        level[x] = level[par] + 1;
        }
      }
    }

}

int main ()
{
    int n , e;
    cin >> n >> e;

    memset(visi,false,sizeof(visi));
    memset(level,-1,sizeof(level));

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

    // for (int i = 0 ; i < n; i++)
    // {
    //   cout << i <<"-> "<<level[i] <<endl;
    // }

    cout << level[desti];

  return 0;

}