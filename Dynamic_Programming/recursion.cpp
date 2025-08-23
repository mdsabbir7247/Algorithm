//codeforces
/*
#include <bits/stdc++.h>
using namespace std;

void reca(int n, bool first) {
    if (n == 0) return;

    int digit = n % 10;
    reca(n / 10, false);

    cout << digit;
    if (!first) cout << " ";
}

int main() {
    int t,n;
    cin >> t;
    while (t--) {
        cin >> n;
        if(n == 0){
            cout <<"0";
        }
        else
        reca(n, true);

         cout << endl;
    }
    return 0;
}
*/
//codeforces
/*
#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll reca(ll n){
    if(n == 1) return 1;

    return n * reca(n-1);
}
int main ()
{
    ll n;cin >> n;
    cout << reca(n)<<endl;
    
 return 0;
}*/