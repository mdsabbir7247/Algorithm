#include<bits/stdc++.h>
using namespace std;
int leader[100];
int find_leader(int node){
    if(leader[node] == -1)
    return node;

    int led = find_leader(leader[node]);
    leader[node] = led;
    return led;
}
int main ()
{
    memset(leader,-1,sizeof(leader));

    leader[0] = 1;
    leader[1] = -1;
    leader[2] = 1;
    leader[3] = 1;
    leader[4] = 5;
    leader[5] = 3;

    cout << find_leader(4);

 return 0;
}