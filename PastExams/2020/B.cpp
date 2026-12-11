#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
#include<iomanip>

using namespace std;

/* 排序 */

struct Point{
    int x;
    int y;
    int z;
};

struct Dist{
    int dist;
    Point a;
    Point b;

    bool operator>(const Dist& other)const{
        return dist>other.dist;
    }
};

int main(){
    int n;
    cin>>n;
    vector<Point>p(n);
    for(int i=0;i<n;i++){
        cin>>p[i].x>>p[i].y>>p[i].z;
    }

    vector<Dist>arr;

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            Point a=p[i];
            Point b=p[j];
            int dist=(a.x-b.x)*(a.x-b.x)
            +(a.y-b.y)*(a.y-b.y)
            +(a.z-b.z)*(a.z-b.z);
            arr.push_back({dist,a,b});
        }
    }

    stable_sort(arr.begin(),arr.end(),greater<Dist>());
    for(auto & ele:arr){
        Point p1=ele.a;
        Point p2=ele.b;
        cout<<"("<<p1.x<<","<<p1.y<<","<<p1.z<<")-("<<p2.x<<","<<p2.y<<","<<p2.z<<")=";
        cout << fixed << setprecision(2)<<sqrt((double)ele.dist)<<"\n";
    }
}