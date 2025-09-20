#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define nl '\n' 
#define pii pair<int,int>
#define pll pair<long long, long long>
#define ios ios::sync_with_stdio(false); cin.tie(nullptr);
#define test_case int t; cin >> t; while(t--)
//#define io freopen("inputs.txt", "r", stdin);freopen("outputs.txt", "w", stdout);

int main ()
{ ios
    
    int e,n; cin >> e >> n;
    
    vector<vector<int>> grp(n+1);
    
    for(int i=0; i<e; i++) {
         int a,b; cin >> a >> b;
         
         grp[a].push_back(b);
        // grp[b].push_back(a); for undirect grp     
           }
    
    for(int i=1; i<=n; i++){
        cout << i << " -> ";
        
        for(auto &x : grp[i]){
            cout << x << " ";
        }
        
        cout << nl;
    }
    
 return 0;
}
/*before submit
check constraints*/