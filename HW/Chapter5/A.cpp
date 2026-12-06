#include<iostream>
#include<vector>
#include<sstream>
#include<string>

using namespace std;

vector<int>inorder,postorder,preorder;
int pos[65536];// 记录每个节点值在中根序列中的下标

// inL inR 当前子树在中根序列中的范围
// postL postR 当前子树在后根序列中的范围
void build(int inL,int inR,int postL,int postR){
    if(inL>inR)return;
    int root=postorder[postR];// 后根的最后一个值是子树的根
    preorder.push_back(root);

    int k=pos[root];// 根节点在中序中对应的下标
    int leftSize=k-inL;// 左子树的size

    build(inL,k-1,postL,postL+leftSize-1);
    build(k+1,inR,postL+leftSize,postR-1);
}

int main()
{
    string line1,line2;
    getline(cin,line1);
    getline(cin,line2);

    stringstream ss1(line1),ss2(line2);
    int x;
    while(ss1>>x){// ss1直接读入整数
        pos[x]=inorder.size();// 存当前中序值的下标 
        inorder.push_back(x);// 值加入中序
    }
    while(ss2>>x)postorder.push_back(x);

    int n=inorder.size();
    build(0,n-1,0,n-1);
    for(int i=0;i<n;i++){
        if(i>0)cout<<" ";
        cout<<preorder[i];
    }
    cout<<endl;
}