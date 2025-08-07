/*#include<iostream>
using namespace std;
int longestsubarray(int *arr,int n,int k){
  int maxlength=0;
  for(int i=0;i<n;i++){
    int sum=0;
    for(int j=i;j<n;j++){
      sum+=arr[j];
      if(sum==k){
        maxlength=max(maxlength,j-i+1);
      }

    }
  }
  return maxlength;
}*/

#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int longestsubarray(int *arr,int k,int n){
  int i=0;
  int j=0;
  int sum=0,len=0,maxlength=0;
  while(j<n){
    sum=sum+arr[j];
    
      while(sum>k){
      sum-=arr[i];
      i++;
    }
    if(sum==k){
      len=j-i+1;
    }
    
    maxlength=max(maxlength,len);
    j++;
    }
    return maxlength;
    
  }
  int main(){
    int arr[5]={2,-1,1,1,3};
    int k=3;
    int x=longestsubarray(arr,k,5);
    cout<<x;
    return 0;
  }