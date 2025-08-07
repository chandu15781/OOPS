#include<iostream>
using namespace std;
class marks{
    int m;
    int bonus;
    public:
    marks(){
        m=0;
        bonus=0;
    }
    marks(int m1,int b1){
        m=m1;
        bonus=b1;
    }
    //if there is a single object no need to take object as parameter
  void operator+=(int x){
    m+=x;
    bonus+=x;
    
    }
    void display(){
        cout<<m<<" "<<bonus<<endl;
    }
    //when we are using friend function we have to take single object also as parameter because it is not a member function
    friend void operator-=(marks &b,int x);
    friend void operator --(marks &b);
       friend marks operator ++(marks &b,int );
};
void operator-=(marks &b,int x){
    b.m-=x;
    b.bonus-=x;
}
void operator --(marks &d){
    d.m-=1;
    d.bonus-=1;
}
marks operator ++(marks &d,int){
    marks duplicate(d);
    d.bonus+=1;
    d.m+=1;
    return duplicate;
}
/*int main() {
    marks m(10,20);
    m.display();
    m+=20;
    m.display();
    m-=20;
    m.display();
    //prefix
    //for this no return type
    --m;
    m.display();
    //when we write like this return type should be the class because (++m) is object type of class marks
    (++m).display();*/
int main() {
    marks m(10,20);
    m.display();
    (m++).display();
    m.display();

}
    


