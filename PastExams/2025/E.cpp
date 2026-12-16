#include<iostream>
#include<queue>
#include<vector>
using namespace std;

typedef long long ll;



int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;

    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>>pq;
    for(int i=0;i<n;i++){
        ll a,b;
        cin>>a>>b;
        pq.push({a,b});
    }

    ll ans=0;
    while(!pq.empty()){
        auto [a,b]=pq.top();
        pq.pop();
        if(b>=2){
            ll pairs=b/2;
            ans+=pairs*(a*2);
            pq.push({a*2,pairs});
            b%=2;
        }
        if(b==1){
            if(pq.empty())break;
            auto [p,q]=pq.top();
            pq.pop();

            ans+=(a+p);
            pq.push({a+p,1});

            if(q>1)pq.push({p,q-1});
        }
    }   
    cout<<ans<<"\n";
}