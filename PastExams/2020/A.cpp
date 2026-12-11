#include<iostream>
#include<unordered_set>
using namespace std;

/* 哈希表 */
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin>>T;
    while(T--){
        unordered_set<int>mp;
        int n;
        cin>>n;
        for(int i=0;i<n;i++){
            int num;
            cin>>num;
            if(!mp.count(num)){
                cout<<num<<" ";
                mp.insert(num);
            }
        }
        cout<<"\n";
    }
}