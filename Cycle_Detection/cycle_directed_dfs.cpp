#include<bits/stdc++.h>
using namespace std;
int n;

vector<int> adj_list[1000];

bool visi[105];

bool cycle = false;
bool pathvis[105];

void dfs(int src)
{

    visi[src] = true;
    pathvis[src] = true;

        for(auto x : adj_list[src])
        {
            if(visi[x] && pathvis[x])
            {
                cycle = true;
            }
            if(!visi[x])
            {
                dfs(x);
            }
        }
        pathvis[src] = false;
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

    }
    memset(visi,false,sizeof(visi));

    memset(pathvis,false,sizeof(pathvis));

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
    cout << " Cycle Detected\n";
   
 return 0;
}