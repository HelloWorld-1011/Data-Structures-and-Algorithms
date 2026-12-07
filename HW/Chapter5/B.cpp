#include<iostream>
#include<string>
#include<vector>
#include<stack>
#include<algorithm>
using namespace std;

struct Node{
    char val;
    Node *left,*right;
    Node(char v,Node* l=nullptr,Node* r=nullptr):val(v),left(l),right(r){}
};

int varVal[26];// 存储a-z变量的值

int prec(char op){// 运算符的优先级
    if(op=='+'||op=='-')return 1;
    if(op=='*'||op=='/')return 2;
    return 0;// 括号优先级最低
}

// 1. 中缀转后缀
string infixToPostfix(string s){
    stack<char>st;
    string aim="";
    for(int i=0;i<s.size();i++){
        if(s[i]>='a'&&s[i]<='z'){
            aim.push_back(s[i]);
        }
        else if(s[i]=='('){
            st.push(s[i]);
        }
        else if(s[i]==')'){
            while(!st.empty()&&st.top()!='('){
                aim.push_back(st.top());
                st.pop();
            }
            st.pop();
        }
        else{
            while(!st.empty()&&prec(st.top())>=prec(s[i])){
                aim.push_back(st.top());
                st.pop();
            }
            st.push(s[i]);
        }
    }
    while(!st.empty()){
        aim.push_back(st.top());
        st.pop();
    }
    return aim;
}

// 2. 根据后缀表达式建树
Node* buildTree(const string&postfix){
    stack<Node*>st;
    for(char c:postfix){
        if(c>='a'&&c<='z'){
            st.push(new Node(c));
        }
        else{
            Node* r=st.top();st.pop();// 先弹出的是右子树
            Node* l=st.top();st.pop();
            st.push(new Node(c,l,r));
        }
    }
    return st.top();
}

int getHeight(Node* root){
    if(!root)return 0;
    return 1+max(getHeight(root->left),getHeight(root->right));
}

// 3. 递归填充画布
void fillCanvas(Node* root,int d,int col,int m,vector<string>&canvas){// d代表深度，m代表高度
    if(!root)return;
    canvas[2*d][col]=root->val;

    int step=(d<m-1)?(1<<(m-2-d)):0;// 计算子节点相当于当前节点的偏移量

    if(root->left){
        canvas[2*d+1][col-1]='/';
        fillCanvas(root->left,d+1,col-step,m,canvas);
    }
    if(root->right){
        canvas[2*d+1][col+1]='\\';
        fillCanvas(root->right,d+1,col+step,m,canvas);
    }
}

// 4. 递归求值
int evalTree(Node* root){
    if(root->val>='a'&&root->val<='z'){
        return varVal[root->val-'a'];
    }
    int l=evalTree(root->left);
    int r=evalTree(root->right);
    if(root->val=='+')return l+r;
    if(root->val=='-')return l-r;
    if(root->val=='*')return l*r;
    return l/r;
}

int main()
{
    string expr;
    cin>>expr;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        char c;
        int x;
        cin>>c>>x;
        varVal[c-'a']=x;
    }

    string postfix=infixToPostfix(expr);
    cout<<postfix<<"\n";


    Node* root=buildTree(postfix);
    int m=getHeight(root);
    int rows=2*m-1;
    int cols=(1<<m)-1;
    vector<string>canvas(rows,string(cols,' '));
    fillCanvas(root,0,(1<<(m-1))-1,m,canvas);

    for(string& line:canvas){
        while(!line.empty()&&line.back()==' '){
            line.pop_back();
        }
        cout<<line<<"\n";
    }
    
    cout<<evalTree(root)<<"\n";
}