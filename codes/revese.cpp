#include<iostream>
using namespace std;
#include<cmath>

class Solution {
public:
int finddivider(int n){
    int m=1;
    while(n>=10){
        n=n/10;
        m=m*10;
        
    }
    return m;
}
    int reverse(int x) {

        int rem,qu,ans;
while(x!=0){
   int m= finddivider(x);
   rem=x%10;
   x=x/10;
 ans=ans+rem*m;
   
   }
return ans;
        
    }
};
int main() {
    
    Solution s;

 int x=s.reverse(456312);
cout<<x;
    
}