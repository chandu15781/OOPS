#include<iostream>
#include<iterator>
#include<list>
using namespace std;
void printlist(list<int>::iterator itr,list<int>::iterator itr2){
  list<int>::iterator i;
  for(i=itr;i!=itr2;i++){
    cout<<*(i)<<"->";
  }

    }


int main() {
    list<int> ll;
    ll.push_front(3);
     ll.push_front(2);
     ll.push_back(1);
     ll.push_back(3);
     list<int>::iterator itr,itr2;
     itr=ll.begin();
itr2=ll.end();
     printlist(itr,itr2);
     
     cout<<ll.size()<<endl;


}