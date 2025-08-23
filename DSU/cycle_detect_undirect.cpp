#include<bits/stdc++.h>
using namespace std;
int leader[100];
int grp_size[100];

int find_leader(int node){
    if(leader[node] == -1)
    return node;

    int led = find_leader(leader[node]);
    leader[node] = led;
    return led;
}

void union_by_size(int n1,int n2){
    int led1 = find_leader(n1);
    int led2 = find_leader(n2);

    if(grp_size[led1] >= grp_size[led2]){
        leader[led2] = led1;
        grp_size[led1] += grp_size[led2];
    }

    else{
        leader[led1] = led2;
        grp_size[led2] += grp_size[led1];
    }
}

int main ()
{
    memset(leader,-1,sizeof(leader));

    memset(grp_size,1,sizeof(grp_size));

    int n,e;cin >> n >> e;

    bool cycle = false;
    while(e--){
        int a,b; cin >> a >>b;

        int led1 = find_leader(a);
        int led2 = find_leader(b);

        if(led1 == led2)
        {
            cycle = true;
        }
        else
        union_by_size(a,b);
    }

    if(cycle){
        cout << "Graph Contains Cycle";
    }
    else
    cout << "No Cycle";

 return 0;
}