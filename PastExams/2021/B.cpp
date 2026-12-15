#include<iostream>
#include<vector>
#include<unordered_set>
#include<string>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string word;
    vector<string>words;
    unordered_set<string>st;
    while(cin>>word&&word!="#"){
        words.push_back(word);
        st.insert(word);
    }

    string query;
    while(cin>>query&&query!="#"){
        if(st.count(query)){
            cout<<query<<" is correct"<<"\n";
        }
        else{
            vector<string>ls;
            for(string& word:words){
                int sz=word.size();
                if(sz==query.size()){
                    int cnt=0;
                    for(int i=0;i<sz;i++){
                        if(word[i]!=query[i])cnt++;
                    }
                    if(cnt==1){
                        ls.push_back(word);
                    }
                }
                else if(sz==query.size()+1){
                    for(int i=0;i<sz;i++){
                        if(word.substr(0,i)+word.substr(i+1)==query){
                            ls.push_back(word);
                            break;
                        }
                    }
                }
                else if(sz==query.size()-1){
                    for(int i=0;i<query.size();i++){
                        if(query.substr(0,i)+query.substr(i+1)==word){
                            ls.push_back(word);
                            break;
                        }
                    }
                }
            }
            cout<<query<<":";
            for(int i=0;i<ls.size();i++){
                cout<<" "<<ls[i];
            }
            cout<<"\n";
        }
    }
}