#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
typedef long long ll;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>A(n),B(n),C(n);
    for(int i=0;i<n;i++)
        cin>>A[i];

    for(int i=0;i<n;i++){
        cin>>B[i];
        C[i]=A[i]-B[i];
    }

    sort(C.begin(),C.end());


    ll ans=0;
    int i=0,j=n-1;
    while(i<j){
        if(C[i]+C[j]>0){
            ans+=(j-i);
            j--;
        }
        else{
            i++;
        }
    }

    cout<<ans;
}