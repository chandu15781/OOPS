#include<iostream>
using namespace std;
class boo{
    public:
    int n;
    int k;
    
    boo(){
        k=0;
        n=0;
    }
boo(int n,int k){
    this->n=n;
    this->k=k;

}
boo operator +(boo &t){
    boo temp;
    temp.n=n+t.n;
    temp.k=k+t.k;
return temp;
}
boo operator ==(boo &m){
    boo temp1;
    temp1.n=m.n;
    temp1.k=m.k;
    return temp1;
}
};
int main() {
    boo obj1(5,7);
    boo obj2(6,8);
    boo obj3;
    obj3=obj1+obj2;
    cout<<obj3.n<<"+i"<<obj3.k;
boo obj4;
boo obj5;
obj4=obj5+obj3;
cout<<obj4.n<<"+i"<<obj4.k;


}