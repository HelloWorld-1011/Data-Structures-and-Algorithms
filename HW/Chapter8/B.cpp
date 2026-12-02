#include<iostream>
#include<vector>
#include<cmath>
#include<iomanip>
using namespace std;

struct point{
    int x;
    int y;
    int z;
};

struct dst{
    point a;
    point b;
    int d;
};

int main()
{
    int n;
    cin>>n;
    vector<point>points(n);
    for(int i=0;i<n;i++)
        cin>>points[i].x>>points[i].y>>points[i].z;

    vector<dst>arr;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            int dist=(points[i].x-points[j].x)*(points[i].x-points[j].x)
            +(points[i].y-points[j].y)*(points[i].y-points[j].y)
            +(points[i].z-points[j].z)*(points[i].z-points[j].z);
            arr.push_back({points[i],points[j],dist});
        }
    }

    for(int i=arr.size()-2;i>=0;i--){
        for(int j=0;j<=i;j++){
            if(arr[j].d<arr[j+1].d){
                swap(arr[j],arr[j+1]);
            }
        }
    }

    for(int i=0;i<arr.size();i++){
        point a=arr[i].a;
        point b=arr[i].b;
        int d=arr[i].d;

        cout<<"("<<a.x<<","<<a.y<<","<<a.z<<")-("<<b.x<<","<<b.y<<","<<b.z<<")=";
        cout<<fixed<<setprecision(2)<<sqrt(d)<<endl;
    }
}