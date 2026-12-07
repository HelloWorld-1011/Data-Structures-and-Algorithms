#include<iostream>
#include<vector>
#include<string>
using namespace std;

struct Node{
    char val;
    Node* left;
    Node* right;
    Node(char v,Node* l=nullptr,Node* r=nullptr):val(v),left(l),right(r){}
};

Node* newNode(char ch){
    return new Node(ch);
}

void preOrder(Node* u){
    if(!u)return;
    if(u->val!='*')cout<<u->val;
    preOrder(u->left);
    preOrder(u->right);
}

void inOrder(Node* u){
    if(!u)return;
    inOrder(u->left);
    if(u->val!='*')cout<<u->val;
    inOrder(u->right);
}

void postOrder(Node* u){
    if(!u)return;
    postOrder(u->left);
    postOrder(u->right);
    if(u->val!='*')cout<<u->val;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    while(n--){
        Node* root=nullptr;
        Node* last[105]={nullptr};// last存第i层最后出现的结点

        string line;
        while(cin>>line&&line!="0"){
            int depth=(int)((line.size())-1);// 深度就是有多少个破折号
            char ch=line.back();

            Node* curr=newNode(ch);
            if(depth==0){
                root=curr;
            }
            else{
                Node*parent=last[depth-1];// 父节点是上一层行号最大的
                if(parent->left==nullptr){// 左节点在右节点上面
                    parent->left=curr;
                }
                else{
                    parent->right=curr;
                }
            }
            last[depth]=curr;
        }

        preOrder(root);
        cout<<"\n";
        postOrder(root);
        cout<<"\n";
        inOrder(root);
        cout<<"\n";
        cout<<"\n";
    }
}