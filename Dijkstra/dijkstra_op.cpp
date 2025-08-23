#include<bits/stdc++.h>
using namespace std;

vector<pair<int,int>> adj_list[100];

int dis[100];

void dijkstra(int src)
{
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;

    pq.push({0,src});
    dis[src] = 0;

    while(!pq.empty())
    {
        auto par = pq.top();
        pq.pop();
        int par_n = par.second;
        int par_dis = par.first;

        for(auto child : adj_list[par_n])
        {
            int child_n = child.first;
            int child_dis = child.second;

            if(par_dis + child_dis < dis[child_n])
            {
                dis[child_n] = par_dis + child_dis;
                pq.push({par_dis + child_dis,child_n});
            }
        }
    }

}

int main ()
{
    int n , e;

    cin >> n >> e;

    while(e--)
    {
        int a , b , c;

        cin >> a >> b >> c;

        adj_list[a].push_back({b,c});
        adj_list[b].push_back({a,c});
    }

    for(int i = 0; i < n; i++)
    {
        dis[i] = INT_MAX;
    }
    dijkstra(0);

    for(int i=0;i<n;i++){
      cout << dis[i] <<" ";
    }

 return 0;
 
}