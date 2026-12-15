#include<iostream>
#include<vector>
using namespace std;

vector<int>arr;
vector<int>tmp;

int mergeSort(int l,int r){
    if(l>=r)return 0;
    int mid=(l+r)/2;
    int ans=0;
    ans=mergeSort(l,mid)+mergeSort(mid+1,r);

    int i=l,j=mid+1;
    while(i<=mid&&j<=r){
        if(arr[i]>arr[j]){
            ans+=mid-i+1;
            j++;
        }
        else{
            i++;
        }
    }

    int p=l,q=mid+1,h=l;
    while(p<=mid&&q<=r){
        if(arr[p]>arr[q]){
            tmp[h++]=arr[q++];
        }
        else tmp[h++]=arr[p++];
    }

    while(p<=mid)tmp[h++]=arr[p++];
    while(q<=r)tmp[h++]=arr[q++];
    
    for(int t=l;t<=r;t++){
        arr[t]=tmp[t];
    }
    return ans;
}

int main()
{
    int n;
    while(cin>>n&&n!=0){
        arr.assign(n,0);
        tmp.assign(n,0);
        for(int i=0;i<n;i++)
            cin>>arr[i];

        cout<<mergeSort(0,n-1);
        cout<<"\n";
    }
}