#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define nl '\n' 
#define pii pair<int,int>
#define pll pair<long long, long long>
#define ios ios::sync_with_stdio(false); cin.tie(nullptr);
#define test_case int t; cin >> t; while(t--)
//#define io freopen("inputs.txt", "r", stdin);freopen("outputs.txt", "w", stdout);

int n,m;
vector<vector<char>> mat(100,vector<char>(100));
vector<vector<bool>> visited(100,vector<bool>(100,false));
bool valid(int i,int j)
{
  return (i >= 0 && i<n && j>=0 && j<m);
}
vector<pair<int,int>> mv = {{0,1},{0,-1},{1,0},{-1,0}};

void BFS(int srci , int srcj)
{
  queue<pair<int,int>> q;
  
  q.push({srci,srcj});
  visited[srci][srcj]=true;
  
  while(!q.empty())
  {
    
    auto [pari,parj] = q.front();
    q.pop();
    
    cout << mat[pari][parj] << " ";
    
    for (auto &[x,y] : mv)
    {
      int ci = pari+x;
      int cj = parj+y;
      if(valid(ci,cj) && !visited[ci][cj])
      {
        q.push({ci,cj});
        visited[ci][cj] = true;
      }
    }
  }
}

int main ()
{ ios
  
  cin >> n >> m;
  
  for(int i=0; i<n; i++)
  {
      for(int j=0; j<m; j++)
      {
          cin >> mat[i][j];                      
      }           
   }
         
  BFS(0,0);

 return 0;
}
/*before submit
check constraints*/