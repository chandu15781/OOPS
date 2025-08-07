//classes and objects
#include<iostream>
using namespace std;
class animal{
    public:
    string name;
    void introduce() {
        cout<<"hi"<<name<<endl;
    }
    void out();
};
void animal :: out(){   //scope resolution operator used to write the method outside
    cout<<"chandu  "<<animal :: name; 
}
int main() {
    animal kaki;
    kaki.name="chai";
    kaki.introduce();
animal *kothi;//dynamically allocating memory

kothi=new animal();
kothi->name="anil";
kothi->introduce();
kothi->out();
}