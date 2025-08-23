#include<bits/stdc++.h>
using namespace std;

vector<int> adj_list[1000];
bool visi[100];

void dfs(int src)
{
    cout << src <<" ";
    visi[src] = true;

    for(auto x : adj_list[src])
    {
        if(!visi[x])
        {
            dfs(x);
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

    dfs(0);

 return 0;
}