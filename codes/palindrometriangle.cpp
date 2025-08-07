#include<iostream>
using namespace std;
int main() {
    int n=5;
    for(int i=1;i<=5;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        int m=1;
        for(int j=1;j<=i;j++){
            cout<<m++;
        }
        m=m-2;// remember when 2nd row is running prints m=2 and m becomes 3 
        //because m++ but we need 121 patten in 2nd row for that we should m[m-2] than mbecomes 1.
        for(int j=1;j<i;j++){
            cout<<m--;
        }
        cout<<endl;
    }
    return 0;
}