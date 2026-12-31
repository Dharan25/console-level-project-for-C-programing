#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node*next;
};
struct node*head;
struct node*tail;
void insertatend(int value){
    struct node* newnode = malloc(sizeof(struct node*));
    newnode->data = value;
    newnode->next = NULL;
   if(head==NULL){
        head = newnode;
        tail =newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
   
   
}
void deleteatend(){
    struct node*temp=head;
    while(temp->next!=tail){
        temp=temp->next;
    }
    temp->next=NULL;
    tail=temp;
}
void peek()
{
    printf("Top element:%d\n",tail->data);
}
int main(){
    insertatend(10);
    insertatend(20);
    insertatend(30);
    insertatend(40);
    insertatend(50);
    peek();
    deleteatend();
    deleteatend();
    peek();
   
}