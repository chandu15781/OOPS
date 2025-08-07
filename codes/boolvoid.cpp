#include<iostream>
using namespace std;
int main() {
    void *ptr;
    int x=10;
    ptr=&x;
    cout<<*(int*)ptr<<endl;
    int y=20;
    int z;
    z=x+y+true+false;
    cout<<z<<endl;
    cout<<sizeof(bool)<<endl;//bool is inbuit datatype but in c we have to use enum bool{true,false}
    bool a=true;
cout<<a;

}