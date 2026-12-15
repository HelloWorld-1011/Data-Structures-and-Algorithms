#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

/* kruskal */
typedef long long ll;

struct Edge{
    int u;
    int v;
    int w;
    bool operator<(Edge&other)const{
        return w<other.w;
    }
};

vector<int>parent;
vector<int>sz;

int findRoot(int x){
    return x==parent[x]?x:parent[x]=findRoot(parent[x]);
}

void unite(int x,int y){
    int rx=findRoot(x);
    int ry=findRoot(y);
    if(rx!=ry){
        parent[rx]=ry;
        sz[ry]+=sz[rx];
    }
}

int main()
{
    int n;
    cin>>n;

    vector<Edge>arr;

    for(int i=0;i<n-1;i++){
        int u,v,w;
        cin>>u>>v>>w;
        arr.push_back({u,v,w});
    }

    parent.assign(n+1,0);
    for(int i=1;i<=n;i++){
        parent[i]=i;
    }

    sz.assign(n+1,0);
    for(int i=1;i<=n;i++){
        sz[i]=1;
    }

    sort(arr.begin(),arr.end());

    ll cnt=0;
    for(int i=0;i<n-1;i++){
        int u=arr[i].u;
        int v=arr[i].v;
        int w=arr[i].w;
        cnt+=(ll)w;
        cnt+=(ll)((ll)sz[findRoot(u)]*sz[findRoot(v)]-1)*(w+1);
        unite(u,v);
    }
    cout<<cnt;
}