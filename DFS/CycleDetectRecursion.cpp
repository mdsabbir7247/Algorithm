#include<bits/stdc++.h>
using namespace std;
bool cycle;
vector<int> adj_list[100];
bool visited[100];
int parent[100];

void dfs(int src)
{
    visited[src] = true;

    for(auto x : adj_list[src])
    {
        if(visited[x] && parent[src]!=x)
            {
                cycle=true;
                return;
            }
        if(!visited[x])
        {
            parent[x]=src;
            dfs(x);
        }
    }

}
int main ()
{
    int n , e;
    cin >> n >> e;

    memset(visited,false,sizeof(visited));
    memset(parent,-1,sizeof(parent));
    while(e--)
    {
        int a , b;
        cin >> a >> b;

        adj_list[a].push_back(b);
        adj_list[b].push_back(a);

    }
    cycle = false;
    dfs(0);

    if(cycle) cout << "Detect";
    else cout << "No";

 return 0;

}