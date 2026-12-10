#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

struct Edge{
    int u,v,w; // 起点 终点 权值
    bool operator<(const Edge& other) const{
        return w<other.w;
    }
};
vector<int>parent;

int findRoot(int x){
    if(parent[x]==x)return x;
    return parent[x]=findRoot(parent[x]);
}

bool unite(int x,int y){
    int rx=findRoot(x);
    int ry=findRoot(y);
    if(rx!=ry){
        parent[rx]=ry;
        return true;
    }
    return false;
}

int main(){
    int n;
    cin>>n;
    vector<Edge>edges;
    for(int i=0;i<n-1;i++){
        char uChar;
        int k;
        cin>>uChar>>k;
        int u=uChar-'A';
        for(int j=0;j<k;j++){
            char vChar;
            int w;
            cin>>vChar>>w;
            int v=vChar-'A';
            edges.push_back({u,v,w});
        }
    }
    sort(edges.begin(),edges.end());

    // 并查集
    parent.assign(n,0);
    for(int i=0;i<n;i++)parent[i]=i;

    int totalWeight=0,edgeCount=0;
    for(const auto& e:edges){
        if(unite(e.u,e.v)){
            totalWeight+=e.w;
            edgeCount++;
            if(edgeCount==n-1)break;
        }
    }

    cout<<totalWeight<<endl;
}