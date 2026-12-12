#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin>>T;

    while(T--){
        int n;
        cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++)
            cin>>arr[i];

        if(n<3){
            cout<<"NO"<<"\n";
            continue;
        }

        bool find=false;

        unordered_map<int,int>last; // last[i]代表数字i最近出现的下标
        for(int i=0;i<n;i++){
            int num=arr[i];
            if(last.count(num)&&i-last[num]>=2){
                find=true;
                break;
            }
            if(!last.count(num)){
                last[num]=i;
            }
        }

        if(find)cout<<"YES"<<"\n";
        else cout<<"NO"<<"\n";
    }
}