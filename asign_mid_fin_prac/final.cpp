//01 top down
/*
#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll dp[100];
ll fibo(int n)
{
    if(n < 4){
        if(n < 2){
            return n;
        }
        if(n == 2)
        return 1;

        else
        return 2;
    }
    if(dp[n] != -1)
    {
        return dp[n];
    }
    dp[n] = fibo(n-1) + fibo(n-2) + fibo(n-3) + fibo(n-4);
    return dp[n];

}
int main ()
{
    memset(dp,-1,sizeof(dp));
    int n ; cin >> n;

    cout << fibo(n);
 return 0;
}*/

//02 bottom up

/*#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int n;cin >> n;

    long long int fibo[65];
    fibo[0] = 0;
    fibo[1] = 1;
    fibo[2] = 1;
    fibo[3] = 2;

    for(int i=4;i<=n;i++){
      fibo[i] = fibo[i-1] + fibo[i-2] + fibo[i-3] + fibo[i-4];
    }
    cout << fibo[n];

  return 0;

}*/

//03 

/*
#include<bits/stdc++.h>
using namespace std;

bool dp[100];
bool reca(int start,int n)
{
    if(start == n) return true;

    if(start > n) return false;
   
    if(dp[start] != false)
    {
        return dp[start];
    }
    dp[start] = reca(start+3,n) || reca(start*2,n);

    return dp[start];

}
int main ()
{
    int t; cin >> t;
    while(t--){
    memset(dp,false,sizeof(dp));
    int n; cin >> n;
    if(reca(1,n)){
        cout << "YES"<<endl;
    }
    else
    cout <<"NO"<<endl;
}

 return 0;
}*/

//04 

/*
#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t; cin >> t;

    while(t--){
    int fq_a[26],fq_b[26];
    memset(fq_a,0,sizeof(fq_a));
    memset(fq_b,0,sizeof(fq_b));

    string str1,str2;
    cin >> str1 >>str2;
    if(str1.size() != str2.size()){
        cout <<"NO"<<endl;
    }
    else{
        bool flag = false;

        for(int i=0;i<str1.size();i++){
          fq_a[str1[i] - 'a'] += 1;
          fq_b[str2[i] - 'a'] += 1;
       }
      
       for(int i=0;i<26;i++){
         if(fq_a[i] != fq_b[i]){
            flag = true;
            break;
         }
       }
       if(flag){
        cout <<"NO"<<endl;
       }
       else
       cout << "YES"<<endl;
    }
}

 return 0;
}*/

//05

/*#include <bits/stdc++.h>
using namespace std;

int val[100], weight[100];
int dp[100][100];

int knapsack(int i, int mx_weight) {
    if (i < 0 || mx_weight <= 0) return 0;

    if (dp[i][mx_weight] != -1) return dp[i][mx_weight];

    if (weight[i] <= mx_weight) {
        int op1 = knapsack(i - 1, mx_weight - weight[i]) + val[i];
        int op2 = knapsack(i - 1, mx_weight);
        return dp[i][mx_weight] = max(op1, op2);
    } else {
        return dp[i][mx_weight] = knapsack(i - 1, mx_weight);
    }
}

int main() {
    int t;
    cin >> t;
    
    while (t--) {
        int mx_weight, n;
        cin >> n >> mx_weight;

        for (int i = 0; i < n; i++) cin >> weight[i];
        for (int i = 0; i < n; i++) cin >> val[i];

        memset(dp,-1,sizeof(dp));

        cout << knapsack(n - 1, mx_weight) << endl;
    }
    return 0;
}*/
