#include<iostream>
using namespace std;
class human{
    // default is private
    private:
    int age;
    public:
    void display(){
        cout<<age;
    }
   int getage(int value){
    age=value;
    
   }
};
int main(){
    human anil;
    anil.getage(24);
    anil.display();
}