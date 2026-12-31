#include <stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node* next;
};
struct node* head;
struct node* tail;
void insertatfront(int value)
{
    /*node creation*/
   struct node* newnode = malloc(sizeof(struct node*));
   newnode->data=value;
   newnode->next=NULL;
  
   newnode->next=head;
   head = newnode;
   if(head=NULL)
   {
       head = newnode;
       tail = newnode;
       return;
   }
   
}
void insertatend(int value)
{
    /*node creation*/
    struct node* newnode = malloc(sizeof(struct node*));
    newnode->data=value;
    newnode->next=NULL;
    
    tail->next=newnode;
    tail = newnode;
    
}
void print()
{
    struct node* temp=head;
    while(temp->next!=NULL)
    {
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
    print();
}
/*void deletionatfront()
{
    
}
void deletionatend()
{
    
}*/