#include<iostream>
#include<vector>
using namespace std;

vector<int>parents;

int find(int x){
    if(parents[x]==x)return x;
    return parents[x]=find(parents[x]);
}

bool unite(int x,int y){
    int rX=find(x);
    int rY=find(y);
    if(rX!=rY){
        parents[rX]=rY;
        return true;
    }
    return false;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    int caseNum=1;

    while(cin>>n>>m&&(n!=0||m!=0)){
        parents.assign(1+n,0);
        for(int i=1;i<=n;i++){
            parents[i]=i;
        }

        int ans=n;
        for(int k=0;k<m;k++){
            int i,j;
            cin>>i>>j;
            if(unite(i,j))
                ans--;
        }
        cout<<"Case "<<caseNum++<<": "<<ans<<"\n";
    }
}