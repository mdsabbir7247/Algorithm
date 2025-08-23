#include<bits/stdc++.h>
using namespace std;
int n;

vector<int> adj_list[1000];

bool visi[105];

bool cycle = false;
int parent[105];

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
            if(visi[x] && parent[par] != x)
            {
                cycle = true;
            }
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
    int e;
    cin >> n >> e;

    while(e--)
    {
        int a , b;
        cin >> a >> b;
         adj_list[a].push_back(b);
         adj_list[b].push_back(a);
    }
    memset(visi,false,sizeof(visi));

    memset(parent,-1,sizeof(parent));

    for(int i = 0; i<n ; i++)
    {
        if(!visi[i])
        bfs(i);
    }

    if(!cycle)
    {
        cout <<"Cycle Not Detected\n";
    }
    else
    cout << "Cycle Detected\n";

   // cout <<parent[2];
   
 return 0;
}