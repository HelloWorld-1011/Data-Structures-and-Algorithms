#include<iostream>
#include<stack>
using namespace std;
int main()
{
    string s;
    cin>>s;
    stack<char>st;
    int cnt=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='['||s[i]=='('||s[i]=='{'||s[i]=='<'){
            st.push(s[i]);
        }
        else{
            if(st.empty()){
                cout<<"Impossible";
                return 0;
            }
            int tp=st.top();
            if(!((tp=='['&&s[i]==']')
            || (tp=='('&&s[i]==')')
            || (tp=='{'&&s[i]=='}')
            || (tp=='<'&&s[i]=='>'))){
                cnt++;
            }
            st.pop();
        }
    }

    if(!st.empty()){
        cout<<"Impossible";
        return 0;
    }
    cout<<cnt;
}