#include<iostream>
#include<vector>
#include<string>
using namespace std;

string s;
/* kmp 算法 */
vector<int>findNext(int n){
    vector<int>next(n); // next[k]代表子串s[0...k]中，最长相等的真前后缀长度。
    int len=0; // 上一轮算出的next[k-1] 前缀下一个待比较字符的下标

    for(int k=1;k<n;k++){ // 当前正在计算的子串右端点
        while(len>0&&s[k]!=s[len])len=next[len-1];
        if(s[len]==s[k])len++;
        next[k]=len;
    }
    return next;
}

int main()
{
    while(cin>>s&&s!="."){
        int n=s.size();
        vector<int>next=findNext(n);
        int p=n-next[n-1];
        cout<<(n%p==0? n/p : 1)<<"\n";
    }
}