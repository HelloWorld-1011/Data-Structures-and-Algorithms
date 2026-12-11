#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

/* 最小生成树 */
struct edge{
    int u;int v;int w;
    bool operator<(const edge&other)const{
        return w<other.w;
    }
};

vector<int>parent;

int findRoot(int a){
    if(parent[a]==a)return a;
    return parent[a]=findRoot(parent[a]);
}

bool unite(int a,int b){
    int ra=findRoot(a);
    int rb=findRoot(b);
    if(ra==rb)return false;
    parent[ra]=rb;
    return true;
}

int main()
{
    int n;
    cin>>n;

    vector<edge>arr;

    parent.assign(n,0);
    for(int i=0;i<n;i++){
        parent[i]=i;
    }

    for(int i=0;i<n-1;i++){
        char u;int m;
        cin>>u>>m;
        for(int j=0;j<m;j++){
            char v;int w;
            cin>>v>>w;
            arr.push_back({u-'A',v-'A',w});
        }
    }

    sort(arr.begin(),arr.end());

    int ttl=0,cnt=0;
    for(auto & ele:arr){
        int u=ele.u;
        int v=ele.v;
        int w=ele.w;
        if(unite(u,v)){
            ttl+=w;
            cnt+=1;
            if(cnt==n-1){
                break;
            }
        }
    }
    cout<<ttl;
}