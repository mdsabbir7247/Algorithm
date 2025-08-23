#include<bits/stdc++.h>
using namespace std;
int dp[100];
int fibbo(int n)
{
    if(n < 2){
        return n;
    }
    if(dp[n] != -1)
    {
        return dp[n];
    }
    dp[n] = fibbo(n-1) + fibbo(n-2);
    return dp[n];

}
int main ()
{
    memset(dp,-1,sizeof(dp));
    int n ; cin >> n;

    cout << fibbo(n);
 return 0;
}