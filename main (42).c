/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node*next;
};
struct node*head;
struct node*tail;

 void insertatfront(int value){
    struct node* newnode = malloc(sizeof(struct node*));
    newnode->data = value;
    newnode->next = NULL;
   
    if(head==NULL){
        head = newnode;
        tail =newnode;
        return;
    }
    newnode->next = head;
    head = newnode;
}
void insertatend(int value){
    struct node* newnode = malloc(sizeof(struct node*));
    newnode->data = value;
    newnode->next = NULL;
   
    tail->next = newnode;
    tail = newnode;
   
    if(head==NULL){
        head = newnode;
        tail =newnode;
        return;
    }
}
void deleteatfront(){
    head=head->next;
}
void deleteatend(){
    struct node*temp=head;
    while(temp->next!=tail){
        temp=temp->next;
    }
    temp->next=NULL;
    tail=temp;
}
void print(){
    struct node*temp=head;
    while(temp!=NULL){
    printf("%d->",temp->data);
    temp = temp->next;
    }
    printf("\n");
}
 int main()
 {
     insertatfront(10);
     insertatfront(20);
     insertatend(30);
     insertatend(40);
     print();
     deleteatfront();
     
     deleteatend();
     print();
 }
