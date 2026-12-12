#include<iostream>
#include<string>
#include<vector>
#include<unordered_map>
using namespace std;

/* 最短路问题 Floyd 算法 */

const int INF=1e9;

int main()
{   
    int P;
    cin>>P;
    vector<string>names(P);
    unordered_map<string,int>ids;

    for(int i=0;i<P;i++){
        cin>>names[i];
        ids[names[i]]=i;
    }
    vector<vector<int>>dist(P,vector<int>(P,INF));
    vector<vector<int>>next(P,vector<int>(P,-1));

    for(int i=0;i<P;i++){
        dist[i][i]=0;
        next[i][i]=i;
    }

    int Q;
    cin>>Q;
    for(int i=0;i<Q;i++){
        string a,b;
        int dis;
        cin>>a>>b>>dis;
        int r=ids[a],s=ids[b];
        dist[r][s]=dis;
        dist[s][r]=dis;
        next[r][s]=s;
        next[s][r]=r;
    }

    for(int k=0;k<P;k++){
        for(int i=0;i<P;i++){
            for(int j=0;j<P;j++){
                if(dist[i][k]!=INF&&dist[k][j]!=INF
                &&dist[i][k]+dist[k][j]<dist[i][j]){
                    dist[i][j]=dist[i][k]+dist[k][j];
                    next[i][j]=next[i][k];
                }
            }
        }
    }

    int R;
    cin>>R;
    for(int i=0;i<R;i++){
        string a,b;
        cin>>a>>b;
        cout<<a;
        while(a!=b){
            int x=ids[a],y=ids[b];
            cout<<"->(";
            string name=names[next[x][y]];
            cout<<dist[x][next[x][y]];
            cout<<")->";
            cout<<name;
            a=name;
        }
        cout<<"\n";
    }
}