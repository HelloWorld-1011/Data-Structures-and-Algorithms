#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

string s;
int idx; // 当前扫描到字符串的下标
int h1,h2;// h1: 原树高度 h2: 二叉树高度

void dfs(int d1,int d2){// d1: 当前节点在原树中深度 d2: 当前节点在二叉树中的深度
    h1=max(h1,d1);
    h2=max(h2,d2);

    int child_cnt=0;// 记录当前节点遍历了几个孩子

    while(idx<(int)s.size()&&s[idx]=='d'){// 如果当前节点还有孩子
        idx++;// 进入孩子节点
        child_cnt++;// 孩子数+1

        dfs(d1+1,d2+child_cnt);
    }

    if(idx<(int)s.size()&&s[idx]=='u')idx++;// 当前节点处理完毕，返回父节点
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    while(cin>>s&&s!="#"){
        idx=0;
        h1=0;
        h2=0;
        dfs(0,0);
        cout<<"Tree "<<t++<<": "<<h1<<" => "<<h2<<"\n";
    }
}