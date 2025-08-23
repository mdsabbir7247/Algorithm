#include<bits/stdc++.h>
using namespace std;

class edge{
    public:
    int a,b,c;

    edge(int a ,int b,int c){
        this->a = a;
        this->b = b;
        this->c = c;
    }
};
int n , e;
vector<edge> edge_list;
vector<int> dis;
bool flag = false;
void bellman_ford(int src)
{
    dis[src] = 0;

    for(int i=1;i<n;i++){
      
    for(auto ed : edge_list){
        int a = ed.a;
        int b = ed.b;
        int c = ed.c;

        if(dis[a] != INT_MAX && dis[a] + c < dis[b]){
            dis[b] = dis[a]+c;
        }
    }
}

for (auto ed : edge_list) {
    int a = ed.a, b = ed.b, c = ed.c;
    if (dis[a] != INT_MAX && dis[a] + c < dis[b]) {
        flag = true;
        return;
    }
}
}

int main ()
{
    cin >> n >> e;

    while(e--)
    {
        int a , b, c;
        cin >> a >> b >> c;

        edge_list.push_back(edge(a,b,c));
        //edge_list.push_back(edge(b,a,c)); //for undirected graph
    }
    dis.resize(n,INT_MAX);//vector<int> dis(n,int_max);

    bellman_ford(0);

    if(flag)
    {
        cout<<"Graph contains a negative weight cycle"<<endl;
        return 0;
    }

    for(int i = 0; i<n; i++){
        cout << i <<"-> " <<dis[i]<<endl;
    }

 return 0;

}