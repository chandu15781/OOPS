// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
class animal{
    public:
    animal(){
        cout<<"animal"<<endl;
        
    }
    
};
class lion:public animal{
    public:
    lion(){
        cout<<"LION"<<endl;
    }
};
class tiger: public animal{
    public:
    tiger(){
        cout<<"tiger"<<endl;
    }
};
class liger:public lion,public tiger{
    public:
    liger(){
    cout<<"liger"<<endl;}
};
int main() {
    liger anil;
    
  
    return 0;
}

