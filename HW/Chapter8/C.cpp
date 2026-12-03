#include<iostream>
#include<map>
#include<vector>
#include<string>
using namespace std;

string proc(string s){
    int t=s.size();
    string ans;
    const string dict="22233344455566677778889999";
    for(int i=0;i<t;i++){
        int c=s[i];
        if(isdigit(c))ans.push_back(c);
        else if(isupper(c))ans.push_back(dict[c-'A']);
    }
    ans.insert(3,"-");
    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin>>n;
    map<string,int>mp;

    for(int i=0;i<n;i++){
        string tmp;
        cin>>tmp;
        mp[proc(tmp)]++;
    }

    bool flag=false;
    for(auto &p:mp){
        if(p.second>=2){
            flag=true;
            cout<<p.first<<" "<<p.second<<endl;
        }
    }
    if(!flag)cout<<"No duplicates.";
}