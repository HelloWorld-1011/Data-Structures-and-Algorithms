#include<iostream>
#include<queue>
#include<vector>
#include<functional>

using namespace std;

int main(){
    int v,a;
    cin>>v>>a;

    // 邻接表存图 indeg存每个顶点的入度
    vector<vector<int>>adj(v+1);
    vector<int>indeg(v+1,0);

    for(int i=0;i<a;i++){
        int from,to;
        cin>>from>>to;
        adj[from].push_back(to);
        indeg[to]++;
    }

    // 小根堆，因为题目要求编号小的顶点要在前面
    priority_queue<int,vector<int>,greater<int>>pq;
    for(int i=1;i<=v;i++){
        if(indeg[i]==0)pq.push(i);
    }

    // 循环出堆并更新入度 入度为0的入堆
    while(!pq.empty()){
        int u=pq.top();
        pq.pop();
        cout<<"v"<<u<<" ";
        for(auto next:adj[u]){
            indeg[next]-=1;
            if(indeg[next]==0)pq.push(next);
        }
    }
}