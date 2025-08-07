#include<iostream>
using namespace std;
#include<vector>
class heap{
vector<int>v;
public:
void insert(int val){
v.push_back(val);
int i=v.size()-1;
int pari=(i-1)/2;
while(pari>=0&&v[i]>v[pari]){
swap(v[i],v[pari]);
i=pari;
pari=(i-1)/2;

}
cout<<endl;
display();
}
void heapyfy(int i){
if(i>=v.size()){
return;
}
int maxi=i;
int l=2*i+1;
int r=2*i+2;

if(l<v.size()&&v[l]>v[maxi]){
maxi=l;
}
if(r<v.size()&&v[r]>v[maxi]){
maxi=r;
}
swap(v[maxi],v[i]);
if(i!=maxi){
heapyfy(maxi);
}
}
void del(int i){
int x=v.size()-1;
swap(v[i],v[x]);
v.pop_back();
heapyfy(i);
}

void display(){
for(int n:v)
cout<<n<<"  ";
}
};
int main(){
heap h;
cout<<"The construction of Heap tree is:";
h.insert(8);
h.insert(4);
h.insert(82);
h.insert(64);
h.insert(54);
h.insert(49);
h.insert(94);
cout<<endl<<"The constructed Heap tree is:"<<endl;
h.display();
cout<<endl;
cout<<"Heap tree after deletion at 0th index:"<<endl;
h.del(0);
h.display();

}