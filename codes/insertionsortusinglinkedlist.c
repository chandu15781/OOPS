#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct student{
    int rollno;
    float cgpa;
    char name[20];
    char department[20];
    struct student *next;
}s[3],*temp,*head=0,*new;
struct student *sorted=0;
void insert(struct student *newnode){
    if(sorted==0 ||sorted->cgpa>newnode->cgpa){
 newnode->next=sorted;
 sorted=newnode;
    }
    else{
        struct student*current;
        current=sorted;
        while(current->next!=0&&current->next->cgpa<newnode->cgpa){
            current=current->next;
        }
        newnode->next=current->next;
        current->next=newnode;
    }
}
int main(){
    for(int i=0;i<3;i++){
        scanf("%d %f %s %s",&s[i].rollno,&s[i].cgpa,s[i].name,s[i].department);
    }
 for(int i=0;i<3;i++){
     new=(struct student*)malloc(sizeof(struct student));
     new->rollno=s[i].rollno;
     new->cgpa=s[i].cgpa;
     strcpy(new->name,s[i].name);
     strcpy(new->department,s[i].department);
     new->next=0;
     if(head==0){
         temp=head=new;
     }
     else{
         temp->next=new;
         temp=new;
     }
}

temp=head;
printf("before sorting");
while(temp!=0){
    printf("%d %.2f %s %s",temp->rollno,temp->cgpa,temp->name,temp->department);
    temp=temp->next;
}
printf("after sorting\n");
struct student*current;
current=head;
while(current!=0){
    struct student*next=current->next;
    insert(current);
    current=next;
}
temp=head;
while(temp!=0){
    printf("%d\t %.2f\t %s\t %s\n",temp->rollno,temp->cgpa,temp->name,temp->department);
    temp=temp->next;
}


    
}