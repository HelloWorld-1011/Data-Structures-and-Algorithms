#include<iostream>
#include<string>
#include<vector>
#include<unordered_set>
#include<sstream>
#include<unordered_map>
#include<queue>
using namespace std;

int main()
{   
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++)cin>>arr[i];

    priority_queue<int>max_pq;
    priority_queue<int,vector<int>,greater<int>>min_pq;

    for(int i=0;i<n;i++){
        if(max_pq.empty()||max_pq.top()>=arr[i]){
            max_pq.push(arr[i]);
        }
        else{
            min_pq.push(arr[i]);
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
            if(max_pq.size()-2==min_pq.size()){
                int tmp=max_pq.top();
                max_pq.pop();
                min_pq.push(tmp);
            }
        }
    }
}