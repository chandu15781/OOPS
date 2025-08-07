#include<iostream>
#include<vector>
using namespace std;
class node{
    public:
    int x;
    node* next;
    node(){
       this->x=0;
        this->next=NULL;

    }
    node(int x){
        this->x=x;
        this->next=NULL;

    }

};
class linkedlist{
    public:
    node *head;
    node *temp;
    linkedlist(){
        head=NULL;
        temp=NULL;

    }
    void insert(int data){
        node* newnode=new node(data);
        if(head==NULL){
            head=temp=newnode;
            return;
        }
        temp->next=newnode;
        temp=newnode;
    }
};
void printll(node* head){
    node* temp1=head;
    while(temp1!=NULL){
    cout<<temp1->x<<endl;
    temp1=temp1->next;

    }
}
int main(){
    linkedlist ll;
    ll.insert(10);
    ll.insert(12);
    ll.insert(13);
    ll.insert(14);
    printll(ll.head);
}
/*class node{
    public:
  int data;
  node *next;  
  node(){
    data=0;
    next=NULL;
  }
  node(int data){
    this->data=data;
   this->next=NULL;
  }
};
class linkedlist{
    public:
    node *head;
    node *temp1;
   
    linkedlist(){
        head=NULL;
       temp1=NULL;
    }
    void insert1(int data1){
        node *newnode=new node(data1);
        if(head==NULL){
          temp1=head=newnode;
         return ;
        }
           // newnode->next=this->head;
     //this->head=newnode;
temp1->next=newnode;
temp1=newnode;
     
    }
    void display(){
         node *temp=head;
         if(head==NULL){
            return;
         }
        while(temp!=NULL){
            cout<<" "<<temp->data;
            temp=temp->next;
        }
        cout<<endl;
    }
    void deletenode(int pos){
        if(pos==1){
            node * temp=head;
            head=head->next;
            delete temp;
            return ;
        }
        node *current;
        current=head;
        for(int i=1;i<pos-1 &&current!=NULL;i++ ){
        current=current->next;}
        if(current->next==NULL && current==NULL){
            cout<<"invalid postion"<<endl;
            return ;
        }
        if(current->next->next==NULL){
            node*temp= current->next;
delete temp;
current->next=NULL;
return ;
        }
        node *temp=current->next;
        current->next=temp->next;
        delete temp;
        }
        void insertdata(int data,int pos1){
            node *newnode=new node(data);
            node*current=head;
            if(pos1==1){
            newnode->next=head;
            head=newnode;
            return;
            }
            for(int i=1;i<pos1-1&&current!=NULL;i++){
                current=current->next;
            }
            if(current->next==NULL){
                current->next=newnode;
                return ;
            }
            node*temp=current->next;
            current->next=newnode;
            newnode->next=temp;
        }
        node*findhead(){
            return head;
        }
        bool checkpalindrome(){
            vector<int>h;
            node*p=head;
            int n=0;
            while(p!=NULL){
                h.push_back(p->data);
                p=p->next;
                n++;
            }
            for(int i=0;i<n/2;i++){
                if(h[i]!=h[n-i-1]){
                    return false;
                }
            }
                    return true;
                

        }
        };
        int recsearch(node*temp,int x){
            if(temp==NULL){
                return -1;
            }
       
           if(temp->data==x){
            return 0;
           }
           else{
            int indx=recsearch(temp->next,x);
            if(indx==-1){
                return -1;
            }
            return 1+indx;
           }

        }


int main() {
    linkedlist list;
    list.insert1(1);
    list.insert1(2);
    list.insert1(2);
    list.insert1(2);
    list.insert1(1);
    list.display();
    list.deletenode(1);
    list.display();
    list.insertdata(34,1);
    list.display();
    node*head=list.findhead();
cout<<recsearch(head,30)<<endl;
cout<<list.checkpalindrome();
}*/

