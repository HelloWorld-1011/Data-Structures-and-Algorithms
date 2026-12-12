#include<iostream>
#include<vector>
#include<unordered_map>
#include<string>
#include<algorithm>
using namespace std;

typedef long long ll;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    while(cin>>n){
        vector<ll>a(n);
        vector<ll>b(n);
        vector<ll>c(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>b[i];
            c[i]=a[i]-b[i];
        }

        sort(c.begin(),c.end());

        int i=0;int j=n-1;
        ll cnt=0;
        while(i<j){
            if(c[i]+c[j]>0){
                cnt+=j-i;
                j--;
            }
            else{
                i++;
            }
        }
        cout<<cnt<<endl;
    }
}