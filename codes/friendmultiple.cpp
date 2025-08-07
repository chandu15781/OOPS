#include<iostream>
using namespace std;
class chandu;
class rushi{
    int data;
    public:
    rushi(int x){
        data=x;
    }
    friend bool check(rushi,chandu);
};
class chandu{
int data2;
public:
chandu(int x){
    data2=x;
}
friend bool check(rushi,chandu);


} ;
bool check(rushi z,chandu y){
    return (z.data>y.data2)?1:0;
}
int main() {
    chandu m(10);
    rushi n(20);
 cout<<check(n,m);
}