#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*left;
    struct node*right;
};
struct node*create(int val){
    struct node*temp;
    temp=(struct node*)malloc(sizeof(struct node));
    temp->data=val;
    temp->right=temp->left=NULL;
    return temp;
}
struct node*insert(struct node*ptr,int key){
    if(ptr==0){
        return create(key);
    }
    if(ptr->data<key){
        ptr->right=insert(ptr->right,key);
    }
    else if(ptr->data>key){
        ptr->left=insert(ptr->left,key);

    }
    return ptr;
}
struct node*search(struct node*temp1,int target){
    if(temp1==NULL||temp1->data==target){
        return temp1;
    }
    if(temp1->data>target){
        return search(temp1->left,target);

    }
    return search(temp1->right,target);

}
struct node* findMin(struct node* root)
{
	if (root == NULL) {
		return NULL;
	}
	else if (root->left != NULL) {
		return findMin(root->left);
	}
	return root;
}
struct node* findmax(struct node* root)
{
	if (root == NULL) {
		return NULL;
	}
	else if (root->right != NULL) {
		return findmax(root->right);
	}
	return root;
}
void inorder(struct node*root){
    inorder(root->left);
    printf("%d",root->data);
    inorder(root->right);
    
}


int main(){
    struct node *root=0;
    root=insert(root,50);
    insert(root,30);
    insert(root,20);
    insert(root,40);
insert(root,60);
insert(root,70);
insert(root,80);
if(search(root,60)!=NULL){
    printf("60 found");

}
else{
    printf("60 not found\n");
}
root= findMin( root);
printf("minvalue=%d\n",root->data);
root=findmax(root);
printf("maxvalue=%d",root->data);

}