#include<iostream>
using namespace std;
#include<vector>
class heap{
    vector<int>v;
    public:
    void insert(int val){
v.push_back(val);
 int i=v.size()-1;  
 int pari=i/2;

 
 while(pari>=0 && v[i]>v[pari]){
  swap(v[i],v[pari]);
  i=pari;
  pari=i/2;
 }

    
     display();}
    void display(){
        for(int b:v){
            cout<<b<<" ";
        }
        cout<<endl;
    }
    void heapify(int i){
        if(i>=v.size()){
            return;
        }
        int maxi=i;
        int l=2*i+1;
        int r=2*i+2;
        if(l<v.size() && v[l]>v[maxi]){
            maxi=l;
        }
                if(r<v.size() && v[r]>v[maxi]){
            maxi=r;
        }
        swap(v[maxi],v[i]);
        if(maxi!=i){
        heapify(i);
        }

    }
    void delete1(int i){
int x=v.size()-1;
swap(v[i],v[x]);
v.pop_back();
heapify(i);
    }
};
int main() {
    heap h;
    h.insert(57);
     h.insert(45);
      h.insert(9);
       h.insert(5);
        h.insert(2);
         h.insert(4);
          h.insert(65);
          h.display();
          h.delete1(0);
          h.display();
       
       
      

       

}