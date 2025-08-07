#include<iostream>
using namespace std;
#include<list>


bool checkpalindrome(list<int>ll){
   list<int>ll2 =reverse();
   auto head1=ll2.begin();
   auto temp=head;
   auto temp1=head1;
   while(temp!=NULL && temp1!=NULL){
    if(*temp=*temp1){
        temp++;
        temp1++;

    }
    else{
        return 0;
    }

   }
   return 1;
}
int main() {
    list<int>ll;

    ll.push_back(1);
       ll.push_back(2);
          ll.push_back(2);
             ll.push_back(1);
             auto head=ll.begin();
          bool x=checkpalindrome(ll);
          if(x==1){
            cout<<"palindrome"<<endl;

          }
          else{
            cout<<"not a palindrome";
          }
}