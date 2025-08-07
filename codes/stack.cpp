// Online C++ compiler to run C++ program online
#include <iostream>
#include<stack>
#include<string>
using namespace std;
int main() {
    stack<string>color;
    color.push("black");
    color.push("bluue");
    cout<<color.size()<<endl;
    while(!color.empty()){
        cout<<color.top()<<endl;
        color.pop();
    }
    stack<int>data;
    data.push(10);
    data.push(11);
    while(!data.empty()){
        cout<<data.top()<<endl;
        data.pop();
    }
    
    

    return 0;
}