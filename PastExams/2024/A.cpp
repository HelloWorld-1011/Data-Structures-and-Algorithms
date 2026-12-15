#include<iostream>
#include<vector>
#include<unordered_map>
#include<sstream>
using namespace std;

vector<int>preOrder;
vector<int>inOrder;
vector<int>postOrder;
unordered_map<int,int>mp;

struct Node{
    int val;
    Node* left;
    Node* right;
};

Node* build(int inl,int inr,int postl,int postr){
    if(inl>inr)return nullptr;
    Node* root=new Node;
    root->val=postOrder[postr];
    int inmid=mp[postOrder[postr]];
    int leftsize=inmid-inl;
    root->left=build(inl,inmid-1,postl,postl+leftsize-1);
    root->right=build(inmid+1,inr,postl+leftsize,postr-1);
    return root;
}

void pre(Node* root){
    if(!root)return;
    preOrder.push_back(root->val);
    pre(root->left);
    pre(root->right);
}

int main()
{
    string s1,s2;
    getline(cin,s1);
    getline(cin,s2);

    istringstream iss1(s1);
    int token1;
    int cnt=0;
    while(iss1>>token1){
        inOrder.push_back(token1);
        mp[token1]=cnt++;
    }

    istringstream iss2(s2);
    int token2;
    while(iss2>>token2){
        postOrder.push_back(token2);
    }

    pre(build(0,cnt-1,0,cnt-1));
    for(int val:preOrder)cout<<val<<" ";
}