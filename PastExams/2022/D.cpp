#include<iostream>
#include<vector>
#include<algorithm>
#include<unordered_map>
#include<sstream>
#include<string>
using namespace std;
typedef long long ll;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;

    unordered_map<string,string>mp;
    while(getline(cin,s)&&s.size()){
        int pos=0;
        for(int i=0;i<s.size();i++){
            if(s[i]==' ')
            {
                pos=i;
                break;
            }
        }

        string eng=s.substr(0,pos);
        string fore=s.substr(pos+1);

        mp[fore]=eng;
    }
    string q;
    while(cin>>q){
        if(mp.count(q)){
            cout<<mp[q]<<"\n";
        }
        else{
            cout<<"eh"<<"\n";
        }
    }
}