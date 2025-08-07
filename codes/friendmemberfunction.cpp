//when we want  to update the actual value then just call  by reference
#include<iostream>
using namespace std;
class base;
class anotherclass{
public:
void display(base );
};
class base{
    private:
    int data;
    protected:
    int keerthi;
    public:
    base();
void change(){
    cout<<data<<endl;
    cout<<keerthi<<endl;
}
    
friend void anotherclass::display(base );
};
base::base(){
    data=10;
    keerthi=10;
}
void anotherclass::display(base s){
    s.data=30;
    cout<<s.data;
    cout<<s.keerthi<<endl;
}
int main() {
    base s;
    anotherclass m;
    s.change();
    m.display(s);
    s.change();
}
