#include<iostream>
using namespace std;
void inputelements(bool *a,int n){
   
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
}
void check(bool *a,int n){
    int start,end,maxi;
    for(int i=0;i<n;i++){
         int count=0;
    int sum=0;
        for(int j=i;j<n;j++){
            if(a[j]==0){
                count++;
            }
            else{
                sum++;
            }
            if(count==sum){
                
              maxi=max(maxi,j-i);
              if(maxi>j-i){
                start=i;
                end=j;
              }                }

            }
        }
          for(int m=start;m<=end;m++){
                    cout<<" "<<a[m];
    }
}

int main() {
    int n;
    cin>>n;
    bool a[n];
    inputelements(a,n);
    check(a,n);
    }
