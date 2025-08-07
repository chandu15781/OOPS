#include<iostream>
#include<string.h>
using namespace std;
class string1{
int size;
char *a;
public:
string1( const char*a);
  string1(const string1 &);
void print();
};
string1::string1(const char*str){
    size=strlen(str);
    strcpy(a,str);
    

}
string1::string1(const string1& obj){
    
}
void string1:: print(){
    cout<<size<<" "<<a<<endl;
}
int main() {
    string1 obj("geeks");
    string1 obj1(obj);
}