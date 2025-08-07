#include<iostream>
using namespace std;
int main() {
    int n=2;
    for(int i=0;i<=n;i++){
        for(int j=2*i;j<2*n;j++){
            cout<<" ";
        }
        int m;
        for(int j=0;j<2*i+1;j++){
            if(j==0){
               m=2*i+1; 
               cout<<m;
            }
            else{
                m=m-1;
                cout<<m;
            }
        }
        m=1;
        for(int k=0;k<2*i;k++){
            m=m+1;
            cout<<m; }
cout<<endl;
    }
    for(int i=n-1;i>=0;i--){
        for(int j=2*i;j<2*n;j++){
            cout<<" ";}
        int m;
        for(int j=0;j<2*i+1;j++){
            if(j==0){
               m=2*i+1; 
               cout<<m; }
            else{
                m=m-1;
                cout<<m;
            } }
        m=1;
        for(int k=0;k<2*i;k++){
            m=m+1;
            cout<<m;
        }
cout<<endl;
    }
   return 0;
}