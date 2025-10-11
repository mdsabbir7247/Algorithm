#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define nl '\n' 
#define pii pair<int,int>
#define pll pair<long long>
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define test_case int t; cin >> t; while(t--)

int n;
vector<vector<int>> mat(100,vector<int> (100));
vector<vector<bool>> visited(100,vector<bool> (100,false));
vector<pair<int,int>> child ={{0,1},{0,-1},{1,0},{-1,0}};
bool valid (int i, int j){
      if(i<0 || i>=n || j<0 || j>=n) return false;

      return true;
}
void DFS(int src_i, int src_j)
{
      stack<pair<int , int>> st;
      st.push({src_i,src_j});
      visited[src_i][src_j]=true;

      while(!st.empty())
      {
            auto [i,j] = st.top();
            st.pop();
            cout << mat[i][j] << nl;
        for(auto &x : child)
        {
          int ci = i+x.first;
          int cj = j +x.second;

          if(valid(ci,cj) && !visited[ci][cj])
          {
            st.push({ci,cj});
            visited[ci][cj]=true;
          }
        }
      }
}

int main ()
{ fastio
      cin >> n;

      for(int i=0;i<n;i++){
         for(int j=0; j<n; j++){
            cin >> mat[i][j];
         }
      }

      DFS(1,1);


 return 0;
}
/*before submit
check constraints*/