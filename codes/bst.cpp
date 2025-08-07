#include<iostream>
using namespace std;
struct bst* insert(struct bst*,int);
 struct bst*createnode(int);
 void inorder(struct bst*);
struct bst {
    int data;
    struct bst*left;
    struct bst*right;};
int main(){
    struct bst*root=NULL;
  root= insert(root,15);
    root=insert(root,20);
    root=insert(root,25);
    root=insert(root,10);
    root=insert(root,5);
inorder(root);
return 0;

}
struct bst*createnode(int data){
    struct bst*newnode;
    newnode=(struct bst*)malloc(sizeof(struct bst));
    (*newnode).data=data;
    (*newnode).left=NULL;
    (*newnode).right=NULL;
    return newnode;
}
struct bst*insert(struct bst*root,int data){
    if(root==NULL){
        root=createnode(data);
return root;
    }
    else if(root->data>data){
root->left=insert(root->left,data);
    }
    else{
        root->right=insert(root->right,data);
    }
    return root;
}
void inorder(struct bst*root){
    if(root==0){
        return ;
    }
    inorder(root->left);
    cout<<root->data<<endl;
    inorder(root->right);
}