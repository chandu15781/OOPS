#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int x=0;
    for(int i=0;i<n;i++){
        x=a[i];
        for(int j=i+1;j<n;j++){
               x+=a[j];
               if(x==0){
                for(int m=i;m<=j;m++){
                    cout<<" "<<a[m];
                }
                cout<<endl;

               } 
               
        }
    }
}