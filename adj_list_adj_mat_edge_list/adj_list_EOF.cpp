#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define nl '\n' 
#define pii pair<int,int>
#define pll pair<long long, long long>
#define ios ios::sync_with_stdio(false); cin.tie(nullptr);
#define test_case int t; cin >> t; while(t--)
//#define io freopen("inputs.txt", "r", stdin);freopen("outputs.txt", "w", stdout);


// for dynamic node if node can't maintain order (1,71,2,5);

int main ()
{ ios
    
    vector<pair<int,int>> edges;
    int a,b;
    int n=0;
    while( cin >> a >> b){
        edges.push_back({a,b});
        n=max({a,b,n});
        }
    
    vector<vector<int>> grp(n+1);
    
    for(auto &x : edges){
        grp[x.first].push_back(x.second);
        grp[x.second].push_back(x.first);
    }
    
    for(int i=1; i<=n; i++) {
        cout << i <<" -> ";
        for(auto &x : grp[i]){
            cout << x << " ";
        }
        cout << nl;
           }
    
 return 0;
 
}
/*before submit
check constraints*/