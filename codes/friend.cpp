#include<iostream>
using namespace std;
class student{
    int roll;
    string name;
    public:
    student(int roll,string name){
        this->roll=roll;
        this->name=name;

    }
void display();
    friend class f;
    friend void display1(student &s);
};
void display1(student &s){
    cout<<"friend function"<<endl;
    s.roll=30;
    s.name="chandu";
    cout<<s.roll<<endl;
    cout<<s.name<<endl;
}
 void  student :: display() {
    cout<<roll<<endl;
    cout<<name<<endl;
}
class f{
    public:
    void change(student &q){
        q.roll=20;
    }
    void display(student q){
        cout<<q.roll<<endl;
    }
};
int main() {
    student s(10,"kalyani");
    f u;
    s.display();
    u.change(s);
    u.display(s);
s.display();
display1(s);
s.display();
}