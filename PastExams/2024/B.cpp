#include<iostream>
#include<vector>
#include<string>
using namespace std;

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
    int N;
    int cnt=0;
    while(cin>>N&&N!=0){
        cnt++;
        cin>>s;
        cout<<"Test case #"<<cnt<<"\n";
        vector<int>next=findNext(N);
        for(int i=1;i<N;i++){
            if((i+1)%((i+1)-next[i])==0){
                int p=(i+1)-next[i];
                if((i+1)/p>1)
                    cout<<i+1<<" "<<(i+1)/p<<"\n";
            }
        }

        cout<<"\n";
    }
}