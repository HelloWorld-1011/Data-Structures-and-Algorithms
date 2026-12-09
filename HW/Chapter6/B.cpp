#include<iostream>
#include<vector>
using namespace std;

vector<int>parents;
/* 并查集 */
int find(int x){
    if(parents[x]==x)
        return x;
    return parents[x]=find(parents[x]);
}

void unite(int x,int y){
    int rx=find(x);
    int ry=find(y);
    if(rx!=ry)parents[rx]=ry;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin>>T;
    while(T--){
        int n,m;
        cin>>n>>m;

        parents.assign(n*2+1,0);
        for(int i=1;i<=2*n;i++)
            parents[i]=i;

        while(m--){
            char op;
            int a,b;
            cin>>op>>a>>b;

            if(op=='D'){
                unite(a,b+n);
                unite(b,a+n);
            }
            else if(op=='A'){
                if(find(a)==find(b)){
                    cout<<"In the same gang.\n";
                }
                else if(find(a)==find(b+n)){
                    cout<<"In different gangs.\n";
                }
                else cout<<"Not sure yet.\n";
            }
        }
    }
}