//prb 01
/*#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int n , e;

    cin >> n >> e ;

    int adj_mat[n][n];

    memset(adj_mat,0,sizeof(adj_mat));

    for(int i=0;i<n;i++){
      for(int j=0;j<n;j++){
        if(i == j)
        {
            adj_mat[i][j] = 1;
        }
      }
    }

    while(e--){

      int a , b;
      cin >> a >> b ;

      adj_mat[a][b] = 1;

    }

    int src,des, q; 
    
    cin >> q;

    while(q--)
    {

    cin >> src >> des;

    if(adj_mat[src][des] == 1)
    {
        cout <<"YES"<<endl;
    }

    else
    cout <<"NO"<<endl;

    }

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

int n, m;

char grid[1005][1005];

bool visi[1005][1005];

bool valid(int i,int j)
{
    if(i<0 || i>=n || j<0 || j>=m)
    {
        return false;
    }

    return true;
}
vector<pair<int,int>> mv = {{-1,0},{1,0},{0,-1},{0,1}};

void dfs(int si, int sj)
{

    visi[si][sj] = true;

    for(int i = 0; i<4; i++)
    {
        int ci = si + mv[i].first;
        int cj = sj + mv[i].second;

        if(valid(ci,cj) == true && !visi[ci][cj] && grid[ci][cj] !='#')
        {
            dfs(ci,cj);
        }
    }
}

int main ()
{

    cin >> n >> m;

    for(int i=0;i<n;i++){
      for(int j=0;j<m;j++){
        cin >> grid[i][j];
      }
    }

    int si,sj;
    int di,dj;

    for(int i=0;i<n;i++){
      for(int j=0;j<m;j++){
        if(grid[i][j] == 'A'){
            si = i;
            sj = j;
        }
        else if(grid[i][j]=='B')
        {
            di = i;
            dj = j;
        }
      }
    }

    memset(visi,false,sizeof(visi));
    dfs(si,sj);

    if(visi[di][dj])
    {
        cout << "YES"<<endl;
    }

    else
    cout <<"NO"<<endl;

   return 0;


}*/

//prb 04
/*#include<bits/stdc++.h>
using namespace std;

int n , m;

char grid[1000][1000];

bool visi[1000][1000];

vector<pair<int,int>> mv = {{-1,0},{1,0},{0,-1},{0,1}};

bool valid(int i, int j)
{
    if(i < 0 || i >= n || j < 0 || j >= m)
    {
        return false;
    }

    return true;
}


void dfs(int si, int sj)
{

    visi[si][sj] = true;

    for(int i = 0; i<4; i++)
    {
        int ci = si + mv[i].first;
        int cj = sj + mv[i].second;

        if(valid(ci,cj) == true && !visi[ci][cj] && grid[ci][cj] !='#')
        {
            dfs(ci,cj);
        }
    }
}


int main ()
{
    cin >> n >> m;

    for(int i=0;i<n;i++){
      for(int j=0;j<m;j++){
        cin >> grid[i][j];
      }
    }

    memset(visi,false,sizeof(visi));

    int cnt = 0;
    for(int i = 0; i < n; i++)
    {
      for(int j=0;j<m;j++){
        if(!visi[i][j] && grid[i][j] !='#')
        {
          cnt++;
          dfs(i,j);
        }
      }
    }

    cout <<cnt;

 return 0;
}*/

//prb 05
/*
#include<bits/stdc++.h>
using namespace std;

int n , m;

vector<pair<int,int>> vc;
char grid[1000][1000];

bool visi[1000][1000];

vector<pair<int,int>> mv = {{-1,0},{1,0},{0,-1},{0,1}};

bool valid(int i, int j)
{
    if(i < 0 || i >= n || j < 0 || j >= m)
    {
        return false;
    }

    return true;
}

void dfs(int si, int sj)
{

    vc.push_back({si,sj});
    visi[si][sj] = true;

    for(int i = 0; i<4; i++)
    {
        int ci = si + mv[i].first;
        int cj = sj + mv[i].second;

        if(valid(ci,cj) == true && !visi[ci][cj] && grid[ci][cj] !='#')
        {
            dfs(ci,cj);
        }
    }
}


int main ()
{
    cin >> n >> m;

    for(int i=0;i<n;i++){
      for(int j=0;j<m;j++){
        cin >> grid[i][j];
      }
    }

    memset(visi,false,sizeof(visi));
    vector<int> room;
    for(int i = 0; i < n; i++)
    {
      for(int j=0;j<m;j++){
        if(!visi[i][j] && grid[i][j] !='#')
        {
          dfs(i,j);
          room.push_back(vc.size());
          vc.clear();
        }
      }
    }

    if(room.empty())
    {
      cout <<"0"<<endl;
    }

    else
    {
    sort(room.begin(),room.end());

    for(auto x : room)
    {
      cout << x << " ";
    }
    cout << endl;
  }

 return 0;
}*/

//prb 5 opti

/*#include<bits/stdc++.h>
using namespace std;

int n , m;
int cnt;

char grid[1000][1000];

bool visi[1000][1000];

vector<pair<int,int>> mv = {{-1,0},{1,0},{0,-1},{0,1}};

bool valid(int i, int j)
{
    if(i < 0 || i >= n || j < 0 || j >= m)
    {
        return false;
    }

    return true;
}

void dfs(int si, int sj)
{

    cnt++;
    visi[si][sj] = true;

    for(int i = 0; i<4; i++)
    {
        int ci = si + mv[i].first;
        int cj = sj + mv[i].second;

        if(valid(ci,cj) == true && !visi[ci][cj] && grid[ci][cj] !='#')
        {
            dfs(ci,cj);
        }
    }
}


int main ()
{
    cin >> n >> m;

    for(int i=0;i<n;i++){
      for(int j=0;j<m;j++){
        cin >> grid[i][j];
      }
    }

    memset(visi,false,sizeof(visi));
    vector<int> room;
    for(int i = 0; i < n; i++)
    {
      for(int j=0;j<m;j++){
        if(!visi[i][j] && grid[i][j] !='#')
        {
          cnt = 0;
          dfs(i,j);
          room.push_back(cnt);
        }
      }
    }

    if(room.empty())
    {
      cout <<"0"<<endl;
    }

    else
    {
    sort(room.begin(),room.end());

    for(auto x : room)
    {
      cout << x << " ";
    }
    cout << endl;
  }

 return 0;
}*/