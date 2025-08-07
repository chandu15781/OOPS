// Online C++ compiler to run C++ program online
#include <iostream>
#include<vector>
using namespace std;
int main() {
    vector<int>na;
    int n,x;
    cin>>n;
 for(int i=0;i<n;i++) {
        cin>>x;
        na.push_back(x);
    }
    for(int i=0;i<n;i++){
        cout<<" "<<na[i];
    }
    cout<<na.at(3)<<endl;
    na.emplace_back(10);
    cout<<na.at(6)<<endl;
    int i=0,even=0,odd=0;
    for(int b:na){
        if(na[i]%2){
            even++;}
        else{
            odd++;
        }
        i++;
    }
    
    cout<<odd<<even<<endl;
    vector<int>index;
    cout<<"enter the index order"<<endl;
    vector<int>op;
    vector<int>g;
    int m;
    for(int i=0;i<n+1;i++){
        cin>>m;
        index.push_back(m);
    }
    for(int i=0;i<n+1;i++){
        for(int j=0;j<n+1;j++){
    if(j==index[i]){
        op.push_back(na[j]);
    }
}
}
for(int i=0;i<n+1;i++){
    cout<<" "<<op[i];
}
for(int i=1;i<n;i++){
    if(na[i]>na[i-1]&&na[i]>na[i+1]){
        g.push_back(na[i]);
    }
}
for(int l:g){
    cout<<l;
}
}