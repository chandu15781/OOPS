#include<iostream>
using namespace std;
void input(int *a,int n){
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
}
int spilts(int *a,int n){
    int i=0,count=0;
    while(i<n-1 && i>=0){
     int x=0,y=0;
        for(int k=0;k<=i;k++){
x+=a[k];
        }
        for(int m=i+1;m<n;m++){
            y+=a[m];
        }
        if(x>y){
            count++;
        }
        i++;

    }
    return count;
}
int main() {
    int n;
    cin>>n;
    int a[n];
    input(a,n);
    cout<< spilts(a,n);
}