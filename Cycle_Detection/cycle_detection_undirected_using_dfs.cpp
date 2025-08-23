#include<bits/stdc++.h>
using namespace std;
int n;

vector<int> adj_list[1000];

bool visi[105];

bool cycle;
int parent[105];

void dfs(int src)
{

    visi[src] = true;

        for(auto x : adj_list[src])
        {
            if(visi[x] && parent[src] != x)
            {
                cycle = true;
            }
            if(!visi[x])
            {
                parent[x] = src;
                dfs(x);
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

    cycle = false;

    for(int i = 0; i<n ; i++)
    {
        if(!visi[i])
        dfs(i);
    }

    if(!cycle)
    {
        cout <<"Cycle Not Detected\n";
    }
    else
    cout << "Cycle Detected\n";

    //cout <<parent[2];
   
 return 0;
}