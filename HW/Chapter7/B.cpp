#include<iostream>
#include<vector>
#include<unordered_map>
#include<string>
using namespace std;

const int INF=1e9;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int P;
    cin>>P;
    
    vector<vector<int>>dist(P,vector<int>(P));
    vector<vector<int>>nxt(P,vector<int>(P));
    vector<string>names(P);
    unordered_map<string,int>id;

    // 读入地名，初始化dist矩阵
    for(int i=0;i<P;i++){
        cin>>names[i];
        id[names[i]]=i;
        for(int j=0;j<P;j++){
            if(i==j)dist[i][j]=0;
            else dist[i][j]=INF;

            nxt[i][j]=-1;
        }
    }

    // 建图
    int Q;
    cin>>Q;
    for(int i=0;i<Q;i++){
        string s1,s2;
        int w;
        cin>>s1>>s2>>w;
        int u=id[s1],v=id[s2];
        if(w<dist[u][v]){
            dist[u][v]=w;
            dist[v][u]=w;
            nxt[u][v]=v;
            nxt[v][u]=u;
        }
    }

    // Floyd算法核心
    for(int k=0;k<P;k++){
        for(int i=0;i<P;i++){
            for(int j=0;j<P;j++){
                if(dist[i][k]<INF&&dist[k][j]<INF
                &&dist[i][k]+dist[k][j]<dist[i][j]){
                    dist[i][j]=dist[i][k]+dist[k][j];
                    nxt[i][j]=nxt[i][k];
                }
            }
        }
    }

    // 输出
    int R;
    cin>>R;
    for(int i=0;i<R;i++){
        string s1,s2;
        cin>>s1>>s2;
        int cur=id[s1],target=id[s2];
        cout<<names[cur];
        while(cur!=target){
            cout<<"->("<<dist[cur][nxt[cur][target]]
            <<")->"<<names[nxt[cur][target]];
            cur=nxt[cur][target];
        }
        cout<<endl;
    }
}