#include<bits/stdc++.h>
using namespace std;

void bb(int a[],int n);
int main() {
    int N;
    cin>>N;
    int a[N];
    for(int i=0;i<N;i++){
        cin>>a[i];
    }bb(a,N);
    for(int i=0;i<N;i++){
        cout<<a[i] << " ";
    }}
void bb( int a[],int n){
    int c=1,temp;
    while(c<n){
        for(int i=0;i<n-c;i++){
            if(a[i]>a[i+1]){
            swap(a[i],a[i+1]);
            }
            }
        c++;}}



