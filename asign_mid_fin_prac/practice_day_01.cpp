//prb 01

/*#include<bits/stdc++.h>
using namespace std;

bool visi[100];

int level[100];

vector<int> adj_list[100];


queue<int> qu;

void bfs(int src)
{
  qu.push(src);

  visi[src] = true;
  level[src] = 0;

  while(!qu.empty())
  {
    int par = qu.front();

    qu.pop();

    cout << par;

    for(auto x : adj_list[par])
    {
      if(!visi[x])
      {
        qu.push(x);

        visi[x]  = true;

        level[x] = level[par] + 1;

      }
    }
  }
}
int main ()
{
  int n , e;
  cin >> n >>e;

  while(e--)
  {
    int a ,b;
    cin >>a >> b;

    adj_list[a].push_back(b);
    adj_list[b].push_back(a);

  }

    memset(visi,false,sizeof(visi));
    memset(level,-1,sizeof(level));

    int dst;

    cin >> dst;

    bfs(0);


 return 0;

}*/


//prb 02

/*#include<bits/stdc++.h>
using namespace std;

vector<int> adj_list[100];

queue<int> q;

int main ()
{
    int n , e;
    cin >> n >> e;

    while(e--)
    {
        int a , b;

        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    int q; cin >> q;
    while(q--)
    {
      vector<int> vc;

      int dst; cin >>dst;

        for(auto x : adj_list[dst])
        {
            vc.push_back(x);
        }

        if(vc.empty())
        {
            cout <<"-1";
        }
        else{
        sort(vc.begin(),vc.end(),greater<int>());

        for(auto z : vc)
            {
            cout << z <<" ";
        }
        }
    cout << endl;
    vc.clear();
 }
  return 0;

}*/

//prb 03

/*#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int n , e;

    cin >> n >> e;

    vector<int> adj_list[n];

    while(e--)
    {
        int a , b;
        cin >> a >> b;

        adj_list[a].push_back(b);
        adj_list[b].push_back(a);

    }
    int node; cin >>node;
    int cnt = 0;
      for(auto x : adj_list[node])
      {
        cnt++;
      }

      cout << cnt;

  return 0;

}*/