#include<iostream>
using namespace std;
string hex(int x){
    string ans;
    while(x!=0){
        char ch;
        int rem=x%16;
        if(rem<10){
      ch=48+rem;
        }
        else{
            ch=55+rem;
          
        }
  x=x/16;

  ans=ans+ch;

    }
    cout<<ans[2]<<endl;
    return ans;
}
int main() {
 /*  int  num,temp,i,j=0,rem;
    char hexa[100];
    cout<<"enter the decimal number";
    cin>>num;
    temp=num;
    while(temp>0){
        rem=temp%16;
        if(rem<10){
            hexa[j++]=48+rem;
        }
        else{
            hexa[j++]=55+rem;//A=65,0=48 REMEMBER THIS
        }
        temp=temp/16;
    }
    for(i=0;i<j;i++){
        cout<<hexa[i];
    }
    return 0;*/
    cout<<hex(100976);

}