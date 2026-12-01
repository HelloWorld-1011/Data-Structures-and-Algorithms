#include<iostream>
#include<vector>
using namespace std;

/* 归并排序 */
long long mergeSort(vector<int>&arr,vector<int>&temp,int l,int r){
    if(l>=r)return 0;
    int mid=l+(r-l)/2;
    long long ans=0;

    ans+=mergeSort(arr,temp,l,mid);
    ans+=mergeSort(arr,temp,mid+1,r);

    int i=l,j=mid+1,k=l;
    while(i<=mid&&j<=r){
        if(arr[i]<=arr[j]){
            temp[k++]=arr[i++];
        }
        else{
            // 任何一对逆序对，要么都位于左半边，要么都位于右半边，要么位于一左一右。每次都统计一左一右的即可
            ans+=mid-i+1;
            temp[k++]=arr[j++];
        }
    }

    while(i<=mid)temp[k++]=arr[i++];
    while(j<=r)temp[k++]=arr[j++];

    for(int p=l;p<=r;p++)arr[p]=temp[p];

    return ans;
}

int main()
{
    int n;
    while(cin>>n&&n!=0){
        vector<int>arr(n),temp(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        cout<<mergeSort(arr,temp,0,n-1)<<"\n";
    }
}