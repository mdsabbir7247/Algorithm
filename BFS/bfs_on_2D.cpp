#include<bits/stdc++.h>
using namespace std;

int n, m;

char grid[100][100];
vector<pair<int,int>> mv = {{-1,0},{1,0},{0,-1},{0,1}};
bool visi[100][100];

bool valid(int i, int j)
{
    if(i < 0 || i >= n  || j < 0 || j >= m)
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

    while(!q.empty())
    {
        pair<int,int> par = q.front();
        q.pop();

        cout << par.first <<" "<<par.second << endl;

        for(int i=0;i<4;i++){
            int ci = par.first + mv[i].first;
            int cj = par.second + mv[i].second;

            if(!visi[ci][cj] && valid(ci,cj))
            {
                q.push({ci,cj});
                visi[ci][cj] = true;
            }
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

    bfs(0,0);

 return 0;

}