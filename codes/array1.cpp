#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int singleNumber(vector<int>& nums) {
  int n=nums.size();
  int result=0;
  for(int i=0;i<n;i++){
      result=result^nums[i];
  }
  return result;
}
int main(){
  vector<int>nums={1,1,2,2,5,3};
  int x=singleNumber(nums);
  cout<<x;
  return 0;
}