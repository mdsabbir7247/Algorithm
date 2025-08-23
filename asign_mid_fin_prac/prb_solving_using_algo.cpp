//road construction (prll component & max size)

/*
#include<bits/stdc++.h>
using namespace std;
ll n,e,mx,com;
ll par[100005];
ll grp_sz[100005];
bool cycle = false;

ll find(ll node){
    if(par[node] == -1)
    return node;

    ll led = find(par[node]);
    par[node] = led;
    return led;
}

void union_by_size(ll node1,ll node2){
    ll l1 = find(node1);
    ll l2 = find(node2);

    if(l1 == l2){
        return;
    }
    if(grp_sz[l1] >= grp_sz[l2]){
        par[l2] = l1;
        grp_sz[l1] += grp_sz[l2];
        mx = max(mx,grp_sz[l1]);
        com--;
    }
    else{
    par[l1] = l2;
    grp_sz[l2] += grp_sz[l1];
    mx = max(mx,grp_sz[l2]);
    com--;}
}

ll main ()
{
    cin >> n >> e;
    for(ll i=0;i<n;i++){
        par[i] = -1;
        grp_sz[i] = 1;
    }
    mx = 1;
    com = n;

    while(e--)
    {
        ll a , b; cin >> a >> b;

        union_by_size(a,b);

        cout << com <<" "<< mx <<endl;
    }

 return 0;
}*/

//codeforces (roads not only in berland)

/*
#include<bits/stdc++.h>
using namespace std;
ll n;
ll par[100005];
ll grp_sz[100005];
vector<pair<ll,ll>> rmv;
vector<pair<ll,ll>> crt;

ll find(ll node){
    if(par[node] == -1)
    return node;

    ll led = find(par[node]);
    par[node] = led;
    return led;
}

void union_by_size(ll node1,ll node2){
    ll l1 = find(node1);
    ll l2 = find(node2);

    if(l1 == l2){
        rmv.push_back({node1,node2});
        return;
    }
    if(grp_sz[l1] >= grp_sz[l2]){
        par[l2] = l1;
        grp_sz[l1] += grp_sz[l2];
    }
    else{
    par[l1] = l2;
    grp_sz[l2] += grp_sz[l1];
    }
}

ll main ()
{
    cin >> n;
    for(ll i=1;i<=n;i++){
        par[i] = -1;
        grp_sz[i] = 1;
    }
    ll e = n-1;

    while(e--)
    {
        ll a , b; cin >> a >> b;

        union_by_size(a,b);

    }
    for(ll i=2;i<=n;i++){
      ll leader = find(1);
      ll leaderi = find(i);
      if(leader != leaderi){

        crt.push_back({1,i});
        union_by_size(1,i);
    }
}
    cout <<crt.size()<<endl;

    for(ll i=0;i<rmv.size();i++){
      cout << rmv[i].first <<" "<<rmv[i].second<<" "<<crt[i].first<<" "<<crt[i].second;
    }

    return 0;

}*/

//path printing by dijkstra

/*
#include<bits/stdc++.h>
using namespace std;
#define ll long long int
vector<pair<ll,ll>> adj_list[100];

ll dis[100];
ll parent[100];

void dijkstra(ll src)
{
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>> pq;

    pq.push({0,src});
    dis[src] = 0;

    while(!pq.empty())
    {
        auto par = pq.top();
        pq.pop();
        ll par_n = par.second;
        ll par_dis = par.first;

        for(auto child : adj_list[par_n])
        {
            ll child_n = child.first;
            ll child_dis = child.second;

            if(par_dis + child_dis < dis[child_n])
            {
                dis[child_n] = par_dis + child_dis;
                parent[child_n] = par_n;
                pq.push({par_dis + child_dis,child_n});
            }
        }
    }

}

int main ()
{
    ll n , e;

    cin >> n >> e;

    while(e--)
    {
        ll a , b , c;

        cin >> a >> b >> c;

        adj_list[a].push_back({b,c});
        adj_list[b].push_back({a,c});
    }

    for(ll i = 1; i <= n; i++)
    {
        dis[i] = LLONG_MAX;
        parent[i] = -1;
    }

    dijkstra(1);

    ll path = n;
    vector<ll> vc;
    while(path != -1){
        vc.push_back(path);
        path = parent[path];
    }

    reverse(vc.begin(),vc.end());

    for(auto x : vc){
        cout << x<<" ";
    }

 return 0;
 
}
 */

 //sundarban er shortest path

/*#include<bits/stdc++.h>
using namespace std;

int n,cnt=0;

char grid[100][100];
int level[100][100];
vector<pair<int,int>> mv = {{-1,0},{1,0},{0,-1},{0,1}};
bool visi[100][100];

bool valid(int i, int j)
{
    if(i < 0 || i >= n  || j < 0 || j >= n)
    {
        return false;
    }

    return true;
}

void bfs(int srci,int srcj)
{
    queue<pair<int,int>> q;
    q.push({srci,srcj});

    visi[srci][srcj] = true;
    level[srci][srcj] = 0;
    while(!q.empty())
    {
        pair<int,int> par = q.front();
        q.pop();

        for(int i=0;i<4;i++){
            int ci = par.first + mv[i].first;
            int cj = par.second + mv[i].second;

            if(!visi[ci][cj] && valid(ci,cj) && grid[ci][cj] != 'T')
            {
                cnt++;
                visi[ci][cj] = true;
                level[ci][cj] = 1+level[par.first][par.second];
               if(grid[ci][cj] == 'E'){
               return;
               }
               q.push({ci,cj});

        }
    }
}
}
int main ()
{
    cin >> n;

    pair<int,int> src,dst;
    for(int i=0;i<n;i++){
      for(int j=0;j<n;j++){
        cin >> grid[i][j];

        if(grid[i][j] == 'S'){
            src = {i,j};
        }
        if(grid[i][j] == 'E'){
            dst = {i,j};
        }
      }
    }
    memset(visi,false,sizeof(visi));
    memset(level,0,sizeof(level));

    bfs(src.first,src.second);

    cout <<level[dst.first][dst.second];

 return 0;

}*/