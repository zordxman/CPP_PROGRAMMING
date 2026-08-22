#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
    node(int val){
        data=val;
        next=NULL;
    }
};
class list{
  node*head;
  node*tail;
  public:
  list(){
   head=NULL;
   tail=NULL;
  }
void push_front(int val){
    node*newnode= new node(val);
  if(head==NULL){
    head=tail=newnode;
  }
  else{
    newnode->next=head;
    head=newnode;
  }
}
 void print(){
        node*temp=head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
      }
 void reverse(){
    node*prev=NULL;
    node*current=head;
   while(current!=NULL){
   node* next=current->next;
    current->next=prev;
    //updation
    prev=current;
    current=next;
   }
   head=prev;
 }
};
int main(){
    list linkedlist;
    linkedlist.push_front(1);
     linkedlist.push_front(2);
      linkedlist.push_front(3);
       linkedlist.push_front(4);
       linkedlist.print();
       cout<<endl;
       linkedlist.reverse();
       linkedlist.print();
}