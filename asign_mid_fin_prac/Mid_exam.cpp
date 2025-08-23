//prb 01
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

        if(valid(ci,cj) == true && !visi[ci][cj] && grid[ci][cj] !='-')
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
    int mn = INT_MAX;
    bool flag = false;
    for(int i = 0; i < n; i++)
    {
      for(int j=0;j<m;j++){
        if(!visi[i][j] && grid[i][j] !='-')
        {
          flag = true;
          cnt = 0;
          dfs(i,j);
          mn = min(mn,cnt);
        }
      }
    }
    if(!flag)
    {
        cout <<"-1"<<endl;
        return 0;
    }

    cout <<mn<<endl;

 return 0;

}*/

//prb 02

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

        if(valid(ci,cj) == true && !visi[ci][cj] && grid[ci][cj] !='-')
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

    int si,sj;cin >> si >> sj;

    int di,dj;cin >> di >> dj;

    dfs(si,sj);

    if(!visi[di][dj])
    {
        cout <<"NO" <<endl;
    }
    else
    cout <<"YES"<<endl;
   

 return 0;

}*/


//prb 04

/*#include <bits/stdc++.h>
using namespace std;

int n, m;
char grid[1000][1000];
bool visi[1000][1000];

vector<pair<int, int>> mv = {{0,1}, {0,-1}, {-1,0}, {1,0}};

pair<int,int> parent[1000][1000];

bool valid(int i, int j)
{
    return (i >= 0 && i < n && j >= 0 && j < m);
}

void bfs(pair<int, int> si)
{
    queue<pair<int, int>> q;
    q.push(si);
    visi[si.first][si.second] = true;
    parent[si.first][si.second] = {-1, -1};

    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();

        for (auto [dx, dy] : mv) {  
            int ci = x + dx;
            int cj = y + dy;

            if (valid(ci, cj) && !visi[ci][cj] && grid[ci][cj] != '#') {
                visi[ci][cj] = true;
                parent[ci][cj] = {x, y};

                if (grid[ci][cj] == 'D') { 
                    return;
                }
                q.push({ci, cj});
            }
        }
    }
}

int main()

{

    cin >> n >> m;

    pair<int, int> src, dst;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];

            if (grid[i][j] == 'R') 
            src= {i, j};

            if (grid[i][j] == 'D')
            dst = {i, j};
        }
    }

    memset(visi, false, sizeof(visi));
    bfs(src);

    if(!visi[dst.first][dst.second])
    {
      for (int i = 0; i < n; i++)
      {
          for (int j = 0; j < m; j++)
          {
              cout << grid[i][j];
          }
          cout << endl;
      }
      return 0;
    }
    pair<int, int> node = dst;

    while (node != src)
    {
        if(grid[node.first][node.second] == '.')
            grid[node.first][node.second] = 'X';

        node = parent[node.first][node.second];
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << grid[i][j];
        }
        cout << endl;
    }
    return 0;
}
*/


//prb 03

/*#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<pair<int, int>> mv = {{2, -1}, {1, -2}, {-1, -2}, {-2, -1}, {-2, 1}, {2, 1}, {1, 2}, {-1, 2}};
bool visi[100][100];
int level[100][100];

bool valid(int i, int j) {
    return i >= 0 && i < n && j >= 0 && j < m;
}

void bfs(int si, int sj) {
    queue<pair<int, int>> q;
    q.push({si, sj});
    level[si][sj] = 0;
    visi[si][sj] = true;

    while (!q.empty()) {
        pair<int, int> par = q.front();
        q.pop();

        for (int i = 0; i < 8; i++) {
            int ci = par.first + mv[i].first;
            int cj = par.second + mv[i].second;

            if (valid(ci, cj) && !visi[ci][cj]) {
                q.push({ci, cj});
                level[ci][cj] = level[par.first][par.second] + 1;
                visi[ci][cj] = true;
            }
        }
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        cin >> n >> m;
        int si, sj, di, dj;
        cin >> si >> sj >> di >> dj;

        memset(visi, false, sizeof(visi));
        memset(level, -1, sizeof(level));

         bfs(si, sj);

        cout <<level[di][dj]<<endl;
    }

    return 0;
}*/

//prb 04
/*#include <bits/stdc++.h>
using namespace std;

int n, m;
char grid[1000][1000];
bool visi[1000][1000];

vector<pair<int, int>> mv = {{0,1}, {0,-1}, {-1,0}, {1,0}};

pair<int,int> parent[1000][1000];

bool valid(int i, int j)
{
    return (i >= 0 && i < n && j >= 0 && j < m);
}

void bfs(pair<int, int> si)
{
    queue<pair<int, int>> q;
    q.push(si);
    visi[si.first][si.second] = true;
    parent[si.first][si.second] = {-1, -1};

    while (!q.empty()) {
        auto par = q.front();
        q.pop();

        for (int i = 0; i<4; i++) {  
            int ci = par.first + mv[i].first;
            int cj = par.second + mv[i].second;

            if (valid(ci, cj) && !visi[ci][cj] && grid[ci][cj] != '#') {
                visi[ci][cj] = true;
                parent[ci][cj] = {par.first,par.second};

                if (grid[ci][cj] == 'D') { 
                    return;
                }
                q.push({ci, cj});
            }
        }
    }
}

int main()

{

    cin >> n >> m;

    pair<int, int> src, dst;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];

            if (grid[i][j] == 'R') 
            src= {i, j};

            if (grid[i][j] == 'D')
            dst = {i, j};
        }
    }

    memset(visi, false, sizeof(visi));
    bfs(src);

    if(!visi[dst.first][dst.second])
    {
      for (int i = 0; i < n; i++)
      {
          for (int j = 0; j < m; j++)
          {
              cout << grid[i][j];
          }
          cout << endl;
      }
      return 0;
    }
    pair<int, int> node = dst;

    while (node != src)
    {
        if(grid[node.first][node.second] == '.')
            grid[node.first][node.second] = 'X';

        node = parent[node.first][node.second];
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << grid[i][j];
        }
        cout << endl;
    }
    return 0;
}
*/
