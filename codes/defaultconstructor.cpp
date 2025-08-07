#include<iostream>
using namespace std;
class a{
    public:
    a(){
        cout<<"a constructor";
    } 
};
//class is derived from the other class then the previous class constructor also called
class b:public a{
    public:
    b(){
        cout<<"b constructor";
    }
};
class m{
    public:
    m(int x,int y=0){
        cout<<y+x<<endl;
    }
};
int main() {
    a c;
    b e;
    cout<<"with default parameter"<<endl;
    m l(20);
    cout<<"two parameters"<<endl;
    m k(20,30);
}