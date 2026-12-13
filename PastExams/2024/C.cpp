#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
using namespace std;
typedef long long ll;

struct civ{
    ll x;ll y;
    ll u;ll v;
    bool operator<(const civ& other)const{
        if(u!=other.u)
            return u<other.u;
        return v<other.v;
    }
};

vector<civ>civs;
vector<civ>tmp;

ll mergeSort(int l,int r){
    if(l>=r)return 0;
    int mid=(l+r)/2;
    ll ans=mergeSort(l,mid)+mergeSort(mid+1,r);

    int i=l,j=mid+1;
    while(i<=mid&&j<=r){
        if(civs[i].v>civs[j].v){
            ans+=(mid-i+1);
            j++;
        }
        else{
            i++;
        }
    }

    int p=l,q=mid+1,h=l;
    while(p<=mid&&q<=r){
        if(civs[p].v<=civs[q].v){
            tmp[h++]=civs[p++];
        }
        else tmp[h++]=civs[q++];
    }

    while(p<=mid)tmp[h++]=civs[p++];
    while(q<=r)tmp[h++]=civs[q++];

    for(int s=l;s<=r;s++)
        civs[s]=tmp[s];

    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;

    civs.resize(n);
    tmp.resize(n);
    for(int i=0;i<n;i++){
        cin>>civs[i].x>>civs[i].y;
        civs[i].u=civs[i].x+civs[i].y;
        civs[i].v=civs[i].x-civs[i].y;
    }

    sort(civs.begin(),civs.end());

    cout<<(ll)(n)*(ll)(n-1)/2-mergeSort(0,n-1);
}