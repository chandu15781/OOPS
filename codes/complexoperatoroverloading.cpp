#include<iostream>
#include<cmath>
using namespace std;
class complex{
    public:
    double x;
    double y;
    complex(double x1=0.0,double y1=0.0):x(x1),y(y1){
}
complex operator+(complex &other){
    return complex(x+other.x,y+other.y);
}
friend istream& operator>>(istream &in,complex &other){
    in>>other.x>>other.y;
    return in;
}
friend ostream& operator<<(ostream &out,complex &other){
    out<<other.x;
    if(other.y<0){
    out<<"-"<<-other.y<<"i"<<endl;
}
else{
    out<<"+"<<other.y<<"i"<<endl;
}
return out;}
complex operator=(complex &other){
  
        x=other.x;
        y=other.y;
    
    return complex(x,y);
}
 bool operator==(const complex& other) const {
        return x == other.x && y == other.y;
    }
  bool operator!=(const complex& other) const {
        return !(*this == other);
    }
    operator double(){
        return sqrt(x*x+y*y);
    }
};
int main(){
    cout<<"iam the hero"<<endl;
    complex c1;
    cin>>c1;
    cout<<c1;
    complex c2;
    cout<<"enter the values"<<endl;
    cin>>c2;
  complex c3=c1+c2;
    cout<<c3;
}






