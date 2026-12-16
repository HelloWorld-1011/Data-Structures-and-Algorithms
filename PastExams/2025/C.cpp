#include<iostream>
#include<string>
#include<vector>
#include<unordered_set>
#include<unordered_map>
using namespace std;

typedef long long ll;

int main()
{   
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int La,Lb,k,q;
    cin>>La>>Lb>>k>>q;
    string a;
    string b;
    cin>>a>>b;
    vector<vector<int>>st(26,vector<int>(26,0));
    unordered_map<char,string>mp;
    for(int i=0;i<k;i++){
        string s1,s2;
        cin>>s1>>s2;
        st[s1[0]-'a'][s2[0]-'a']=1;
    }

    
    vector<ll>pre(La,0);
    ll tot=0;
    for(int i=0;i<La;i++){
        char ch=a[i];
        if(!mp.count(ch)){// 存储a中每个字符对应的序列
            string nowc;
            for(int j=0;j<Lb;j++){
                if(!st[ch-'a'][b[j]-'a']){
                    nowc+=ch;
                    nowc+=b[j];
                }
            }
            mp[ch]=nowc;
        }
        tot+=mp[ch].size();
        pre[i]=tot;
    }

    for(int i=0;i<q;i++){
        ll qu;
        cin>>qu;
        int idx=upper_bound(pre.begin(),pre.end(),qu)-pre.begin();
        ll prev=(idx==0?0:pre[idx-1]);
        cout<<mp[a[idx]][qu-prev]<<"\n";
    }
}