#include<iostream>
using namespace std;
int main() {
int n=5;
for(int i=0;i<n;i++){
    for(int j=0;j<n-i;j++){
        cout<<" ";
    }
    int m;
    for(int j=0;j<=i;j++){
        if(j==0){
            m=1;
            cout<<m;
            cout<<" ";
        }
        else{
            m=m*(i-j+1)/j;// formula for the pascal triangle when loops always starts with 0
            cout<<m;
            cout<<" ";
        }
    }
    cout<<endl;
}
return 0;
}