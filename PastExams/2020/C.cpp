#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;

    priority_queue<int>max_pq;
    priority_queue<int,vector<int>,greater<int>>min_pq;

    for(int i=0;i<n;i++){
        int num;
        cin>>num;
        
        if(max_pq.empty())max_pq.push(num);
        else if(num>max_pq.top()){
            min_pq.push(num);
        }
        else{
            max_pq.push(num);
        }

        if(i%2==0){
            if(max_pq.size()+1==min_pq.size()){
                int tmp=min_pq.top();
                min_pq.pop();
                max_pq.push(tmp);
            }
            cout<<max_pq.top()<<"\n";
        }
        else{
            if(max_pq.size()==min_pq.size()+2){
                int tmp=max_pq.top();
                max_pq.pop();
                min_pq.push(tmp);
            }
        }
    }
}