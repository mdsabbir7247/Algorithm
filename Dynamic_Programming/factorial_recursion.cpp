#include<bits/stdc++.h>
using namespace std;
int reca(int n ){
    if(n==1){
        return 1;
    }

    int sum = reca(n-1);
    return sum * n;
}
int main ()
{
    int n;cin >> n;

    cout <<reca(n);
 return 0;
}