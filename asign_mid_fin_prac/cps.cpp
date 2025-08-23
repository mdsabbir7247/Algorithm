/*
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    
    int product = 1;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        product *= a[i];
    }
    
    int max_product = product;
    for (int i = 0; i < n; i++) {
        if (a[i] < 9) {
            int new_product = product / a[i] * (a[i] + 1);
            max_product = max(max_product, new_product); 
        }
    }
    
    cout << max_product << endl;
    return 0;
}*/

#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t; cin >> t;

    while(t--)
    {
        int cnt = 0;
        int n;cin >> n;

        int a[n];
        
        for(int i=0;i<n;i++){

            cin >> a[i];

            if(a[i] % 2 != 0)
            {
                cnt++;
            }
        }
        cout << cnt <<endl;
    }
 return 0;
}
