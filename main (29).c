#include <stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;  
};
struct node* head;
struct node* tail;

void insertatfront(int value)
{
    struct node* newnode=malloc(sizeof(struct node*));
    newnode->data = value;
    newnode->next =NULL;
   
   
   
    if(head==NULL){
        head=newnode;
        tail=newnode;
        return;
    }
     newnode->next=head;
    head = newnode;
}
void insertatend(int value){
   
    struct node* newnode=malloc(sizeof(struct node*));
    newnode->data = value;
    newnode->next = NULL;
    if(head==NULL){
        head=newnode;
        tail=newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}
 void deleteatfront(){
    head=head->next;
   
 }
 void deleteatend(){
    struct node* temp=head;
    while(temp->next!=tail)
    {
        temp = temp->next;
    }
    temp->next=NULL;
    tail = temp;
   
 }
 
 void insertatmiddle(int value,int pos){
 struct node* newnode=malloc(sizeof(struct node*));
    newnode->data = value;
    newnode->next = NULL;
   
    struct node* temp = head;
    for(int i=0;i<pos-1;i++){
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
 }
 void deleteatmiddle(int pos){
   
      struct node* newnode=malloc(sizeof(struct node*));
    newnode->data = pos;
    newnode->next = NULL;
   
    struct node* temp = head;
    for(int i=0;i<pos-1;i++){
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=temp->next->next;
 }
 
 
void print(){
    struct node* temp=head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
       
    }
}
int main()
{
    insertatfront(10);
    insertatfront(20);
    insertatend(30);
    insertatend(40);

    insertatmiddle(50,2);
    deleteatmiddle(2);
 
    print();
    deleteatmiddle(2);
    print();
    deleteatend();
    print();
    deleteatfront();
    print();
    
    
    
    
    
    
    
}