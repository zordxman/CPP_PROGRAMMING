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
int count(){
    int count=0;
        node*temp=head;
        while(temp!=NULL){
            count++;
            temp=temp->next;
        }
        return count;
      }  
      void delete_node_last(int n){
        int size=count();
        node*temp=head;
        for(int i=1;i<size-n;i++){
            temp=temp->next;
        }
        temp->next=temp->next->next;
      }
    };
int main(){
    list linkedlist;
    linkedlist.push_front(1);
     linkedlist.push_front(2);
      linkedlist.push_front(3);
       linkedlist.push_front(4);
         linkedlist.push_front(5);

       linkedlist.print();
       cout<<endl;
       linkedlist.delete_node_last(3);
        linkedlist.print();


}