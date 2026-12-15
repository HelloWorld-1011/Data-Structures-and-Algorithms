#include<iostream>
#include<vector>
using namespace std;

vector<int>parent;

int findRoot(int x){
    return x==parent[x]? x: parent[x]=findRoot(parent[x]);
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

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    int K;
    cin>>N>>K;
    int cnt=0;

    parent.assign(3*N+1,0);
    for(int i=1;i<=3*N;i++){
        parent[i]=i;
    }

    for(int i=0;i<K;i++){
        int D,X,Y;
        cin>>D>>X>>Y;
        if(X>N||Y>N){
            cnt++;
            continue;
        }
        if(D==2&&X==Y){
            cnt++;
            continue;
        }

        if(D==1){
            if(findRoot(X)==findRoot(Y+N)||findRoot(X)==findRoot(Y+2*N)){
                cnt++;
            }
            else{
                unite(X,Y);
                unite(X+N,Y+N);
                unite(X+2*N,Y+2*N);
            }
        }

        if(D==2){
            if(findRoot(X)==findRoot(Y)||findRoot(X)==findRoot(Y+N)){
                cnt++;
            }
            else{
                unite(X+N,Y);
                unite(X,Y+2*N);
                unite(X+2*N,Y+N);
            }
        }
    }
    cout<<cnt<<endl;
}