#include<iostream>
using namespace std;
class node{
  
    public:
      int data;
        node *next;
    node(int val){
data=val;
next=NULL;
    }
  /*  ~node() {
        cout<<data<<" "<<"node destructor"<<endl;
        if(next!=NULL){
            delete next;
            next=NULL;
        }
    }*/

};
class llist{
node *head;
node *tail;
public:
llist(){
    head=NULL;
    tail=NULL;
}
/*~llist(){
    cout<<"listdestructor"<<endl;
    if(head!=NULL){
        delete head;
        head=NULL;
    }
}*/
/*void pushfront(int val){
node *newnode=new node(val);
if(head==NULL){
    head=tail=newnode;
}
else{
    newnode->next=head;
    head=newnode;

}
}*/
void pushback(int val){
    node *newnode=new node(val);
    if(head==NULL){
        head=tail=newnode;

    }
    else{
        tail->next=newnode;
        tail=newnode;
    }

}
void display(){
   node *temp=head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp=temp->next;

    }
}
void pop_front(){
    node *temp=head;
    head=head->next;
    temp->next=NULL;
    delete temp;
}
void pop_back(){
    node*temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    temp->next=NULL;
    delete tail;
    tail=temp;
}
void insert(int val,int pos){
    node *newnode=new node(val);
    node *temp=head;
    for(int i=0;i<pos-1;i++){
        if(temp==NULL){
            cout<<"invalid"<<endl;
            return;
        }
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
}
};
int main() {
    llist m;
/* m.pushfront(3);
      m.pushfront(2);
        m.pushfront(1);
        m.display();*/
        m.pushback(3);
          m.pushback(2);
            m.pushback(1);
            m.display();
            cout<<endl;
            m.insert(20,2);
            m.display();
            m.pop_front();
            cout<<endl;
            m.display();
            m.pop_back();
             cout<<endl;
             m.display();


}