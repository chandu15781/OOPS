#include<iostream>

using namespace std;
class tool{
    public:
    int st;
    char name;
    virtual bool compare(tool&)=0;
    int strength(){
        return st;
    }};
    class wrench:public tool{
      public:
      wrench(int x){
          st=x;
          name='w';
          
      }
      bool compare(tool &t){
          return st>t.strength();
      }
    };
    class axe:public tool{
    public:
    axe(int x){
        st=x;
        name='a';
    }
    bool compare(tool &t){
        return st>t.strength();
    }
    };
    int main(){
        wrench t1(4);
        axe t2(5);
        if(t1.compare(t2)){
            cout<<"wrench";
        }
        else{
            cout<<"axe";
        }
    }
    
    
    
    