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

    union_by_size(1,2);
    union_by_size(2,0);
    union_by_size(3,1);

    for(int i=0;i<6;i++){
      cout << i << "-> "<<leader[i]<<endl;
    }

 return 0;
}