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

void dfs(int srci,int srcj)
{
    cout << srci <<" " << srcj<<endl;

    visi[srci][srcj] = true;


    for(int i=0;i<4;i++){
      int ci = srci + mv[i].first;

      int cj = srcj + mv[i].second;

      if(!visi[ci][cj] && valid(ci,cj))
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

    dfs(0,0);

 return 0;

}