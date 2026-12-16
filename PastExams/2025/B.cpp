#include<iostream>
#include<vector>
using namespace std;


vector<int>parent;
vector<int>sz;

int findRoot(int x){
    return x==parent[x] ? x : parent[x]=findRoot(parent[x]);
}

bool unite(int x,int y){
    int rx=findRoot(x);
    int ry=findRoot(y);
    if(rx==ry)return false;
    if(sz[rx]>sz[ry])swap(rx,ry);
    parent[rx]=ry;
    sz[ry]+=sz[rx];
    return true;
}

typedef long long ll;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,q;
    cin>>n>>q;

    parent.assign(1+n,0);
    for(int i=1;i<=n;i++){
        parent[i]=i;
    }
    sz.assign(1+n,1);
    
    ll ans=0;
    for(int i=0;i<q;i++){
        int u,v;
        cin>>u>>v;
        ll sz_u=sz[findRoot(u)];
        ll sz_v=sz[findRoot(v)];
        if(unite(u,v)){
            ans+=sz_u*sz_v;
        }
        cout<<ans<<endl;
    }
}