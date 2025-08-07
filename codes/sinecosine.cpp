#include <iostream>
#include <iomanip>
#include <math.h>
using namespace std;
int main(){
int i,j,in, fi,st,step,n,s;
char ch;
cout<<"Enter the initial angle in degrees\n";
cin>>in;
cout<<"Enter the final angle in degrees\n";
cin>>fi;
cout<<"Enter the step count\n";
cin>>step;
cout<<"Enter the filling character\n";
cin>>ch;
cout<<"Enter multiplying factor\n";
cin>>st;
cout<<"Sine plot\n";
s=(int) (floor((fi-in)/step));
 for(i=in;i<=min(180,fi);i+=s) {
n=(int)floor (st*sin(3.14*i/180.0));
cout<<right<<setw(st+1)<<setfill(' ')<<'|';
cout<<right<<setw(n+1)<<setfill(ch)<<' ';
cout<<endl;
}
for(i=max(181, in); i<=fi;i+=s)
{
n=(int)floor((-1)*st*sin(3.14*i/180.0));
 cout<<right<<setw(st-n)<<setfill(' ')<<' ';
  cout<<right<<setw(n+1)<<setfill(ch)<<'|';
   cout<<endl;
}
cout<<"Cosine plot\n";
 for(i=in;i<=min(90,fi);i+=s)
{
n=(int)floor (st*cos (3.14*i/180.0));
 cout<<right<<setw(st+1)<<setfill(' ')<<'|';
  cout<<right<<setw(n+1)<<setfill(ch)<<' '; 
  cout<<endl;
}
for(i=max(91,in); i<=min(fi,270);i+=s)
{
n=(int)floor((-1)*st*cos(3.14*i/180.0));
 cout<<right<<setw(st-n)<<setfill(' ')<<' '; 
 cout<<right<<setw(n+1)<<setfill(ch)<<'|'; 
 cout<<endl;
}
for(i=max(271,in); i<=fi;i+=s)
{
    n=(int)floor(st*cos(3.14*i/180.0)); 
    cout<<right<<setw(st+i)<<setfill(' ')<<'|';
    cout<<right<<setw(n+1)<<setfill(ch)<<' ';
     cout<<endl; 
}
cout<<"Exponential plot\n";
 for(i=in;i<=fi;i+=s)
{
  n=(int) floor (0.1*exp(3.14*i/180.0)); 
  cout<<right<<setw(n+1)<<setfill(ch)<<' '; 
cout<<endl;
}
}