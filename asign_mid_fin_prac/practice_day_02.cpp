//prb 01

/*#include<bits/stdc++.h>
using namespace std;

int n, e;
int cnt = 0;
vector<int> adj_list[100];

bool visi[1005];

void dfs(int src)
{
    cnt++;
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

    cin >> n >> e;

    while(e--)
    {
        int a , b;
        cin >> a >> b;

        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    memset(visi,false,sizeof(visi));
    int src; cin >> src;

    dfs(src);

    cout << cnt <<endl;

   return 0;


}*/

//prb 02

/*#include<bits/stdc++.h>
using namespace std;

int n, e;
vector<int> vc;
vector<int> adj_list[100];

bool visi[1005];

void dfs(int src)
{
    vc.push_back(src);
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

    cin >> n >> e;

    while(e--)
    {
        int a , b;
        cin >> a >> b;

        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    memset(visi,false,sizeof(visi));
    vector<int> v;
    for(int i=0;i<n;i++){
      if(!visi[i])
      {
        dfs(i);
        v.push_back(vc.size());
        vc.clear();
      }
    }

    sort(v.begin(),v.end());

    for(auto x : v)
    {
        cout << x <<" ";
    }

   return 0;


}*/