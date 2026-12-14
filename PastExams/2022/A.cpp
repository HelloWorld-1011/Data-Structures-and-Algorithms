#include<iostream>
#include<string>
#include<vector>
using namespace std;

typedef long long ll;

string s;

vector<int>findNext(int n){
    vector<int>next(n);
    int len=0;
    for(int k=1;k<n;k++){
        while(len>0&&s[k]!=s[len])len=next[len-1];
        if(s[k]==s[len])len++;
        next[k]=len;
    }

    return next;
}

int main()
{   
    cin>>s;
    int n=s.size();
    if(n==1){
        cout<<1;return 0;
    }

    vector<int>next=findNext(n);
    int p=n-next[n-1];
    for(int r=2;;r++){
        if(p*r-n>=0){
            cout<<p*r-n;
            break;
        }
    }
}