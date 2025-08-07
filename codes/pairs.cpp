#include<iostream>
#include<utility>
#include<vector>
#include<algorithm>
using namespace std;
int main() {
    int arr[5]={5,6,2,0,1};
    int arr1[5]={1,2,3,4,5};
    vector<pair<int,int>>v;
    for(int i=0;i<5;i++){
       v.push_back( make_pair(arr[i],arr1[i]));
    }
    sort(v.begin(),v.end());
for(int i=0;i<5;i++){
    cout<<v[i].first<<" "<<v[i].second<<endl;
}
    
    
}