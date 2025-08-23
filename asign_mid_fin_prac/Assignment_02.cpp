//01

/*#include<bits/stdc++.h>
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
vector<long long int> dis;
bool flag = false;
void bellman_ford(int src)
{
    dis[src] = 0;

    for(int i=1;i<=n;i++){
      
    for(auto ed : edge_list){
        int a = ed.a;
        int b = ed.b;
        int c = ed.c;

        if(dis[a] != LLONG_MAX && dis[a] + c < dis[b]){
            dis[b] = dis[a]+c;
        }
    }
}

for (auto ed : edge_list) {
    int a = ed.a, b = ed.b, c = ed.c;
    if (dis[a] != LLONG_MAX && dis[a] + c < dis[b]) {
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
    }
   dis.resize(n+1,LLONG_MAX);

   int src;cin >> src;
    bellman_ford(src);

    if(flag)
        {
            cout<<"Graph contains a negative weight cycle"<<endl;
            return 0;
        }

    int t,dst;cin >> t;

    while(t--)
    {
        cin >> dst;
        if(dis[dst] == LLONG_MAX)
        cout << "Not Possible"<<endl;

        else
        cout <<dis[dst]<<endl;
    }

 return 0;

}*/

//02

/*
#include<bits/stdc++.h>
using namespace std;
int n , e;
long long int adj_mat[100][100];

void floyd_warshal()
{
    for(int k=1;k<=n;k++){
      for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
          if(adj_mat[i][k] != LLONG_MAX && adj_mat[k][j] != LLONG_MAX){
            if(adj_mat[i][k] + adj_mat[k][j] < adj_mat[i][j]){
                adj_mat[i][j] = adj_mat[i][k] + adj_mat[k][j];
            }
          }
        }
      }
    }
}

int main ()
{
    cin >> n >> e;

    for(int i=1;i<=n;i++){
      for(int j=1;j<=n;j++){
        if(i == j)
        adj_mat[i][j] = 0;
        else
        adj_mat[i][j] = LLONG_MAX;
      }
    }

    while(e--){
        int a , b, c;cin >> a >> b >> c;
        if(adj_mat[a][b] > c){
            adj_mat[a][b] = c;
        }
    }

    floyd_warshal();

    int t,src,dst;cin >> t;

    while(t--){
        cin >> src >> dst;

        if(adj_mat[src][dst] == LLONG_MAX)
        cout <<"-1"<<endl;
        else 
        cout << adj_mat[src][dst] <<endl;
      }

 return 0;
}
 */

 //03


/*
#include<bits/stdc++.h>
using namespace std;
int leader[100];
int grp_size[100];

int find_leader(int node){
    if(leader[node] == -1)
    return node;

    int led = find_leader(leader[node]);
    leader[node] = led;
    return led;
}

void union_by_size(int n1,int n2){
    int led1 = find_leader(n1);
    int led2 = find_leader(n2);

    if(grp_size[led1] >= grp_size[led2]){
        leader[led2] = led1;
        grp_size[led1] += grp_size[led2];
    }

    else{
        leader[led1] = led2;
        grp_size[led2] += grp_size[led1];
    }
}

int main ()
{
    int n,e;cin >> n >> e;
    memset(leader,-1,sizeof(leader));

    for(int i=0;i<n;i++){
      grp_size[i] = 1;
    }


    int cycle = 0;

    while(e--){
        int a,b; cin >> a >> b;

        int led1 = find_leader(a);
        int led2 = find_leader(b);

        if(led1 == led2)
        {
            cycle ++;
        }

        else
        union_by_size(a,b);
    }

    cout << cycle;

 return 0;
}
*/

 // 04 find first largest and second largest

/*
 #include<bits/stdc++.h>
 using namespace std;
 int main ()
 {
    int t;cin >> t;
    while(t--){

        int n;cin >>n;
        int a[n];
        for(int i=0;i<n;i++){
          cin >> a[i];
        }

        int max = a[0];
        int idx = 0;

        for(int i=0;i<n;i++){
          if(a[i]  > max){
            max = a[i];
            idx = i;
          }
        }
        int sec_max = a[0];
        int idx1 = 0;

        for(int i=0;i<n;i++){
          if(i != idx && a[i] > sec_max){
            sec_max = a[i];
            idx1 = i;
          }
        }
        if(idx > idx1)
        swap(idx,idx1);

        cout << idx <<" "<<idx1<<endl;
    }
  return 0;
 }
 */