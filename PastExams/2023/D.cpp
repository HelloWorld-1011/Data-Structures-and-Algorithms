#include<iostream>
#include<vector>
#include<unordered_map>
#include<string>
#include<algorithm>
#include<stack>
using namespace std;

typedef long long ll;

struct OP{
    string op;
    int n;
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    
    vector<int>arr(n);
    for(int i=0;i<n;i++)cin>>arr[i];

    for(int i=0;i<n;i++){
        if(arr[i]>n){
            cout<<"NO";
            return 0;
        }
    }

    stack<int>st;
    int now_num=1;
    vector<OP>ans;
    for(int i=0;i<n;i++){
        while(now_num<arr[i]){
            st.push(now_num);
            ans.push_back({"PUSH ",now_num});
            now_num++;
        }
        if(now_num==arr[i]){
            ans.push_back({"PUSH ",now_num});
            ans.push_back({"POP ",now_num});
            now_num++;
        }
        else if(now_num>arr[i]){
            if(st.empty()||arr[i]!=st.top()){
                cout<<"NO";
                return 0;
            }
            else{
                ans.push_back({"POP ",arr[i]});
                st.pop();
            }
        }
    }

    for(int i=0;i<ans.size();i++){
        cout<<ans[i].op<<ans[i].n<<"\n";
    }
}