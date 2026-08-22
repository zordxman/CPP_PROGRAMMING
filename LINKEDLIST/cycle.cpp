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
class List{ 
    public:
     node*head;
     node*tail;
     public:
        List(){
        head=NULL;
        tail=NULL;
      }
      void push_front(int val){
       node*newnode=new node(val);
       if(head==NULL){
       // cout<<"list is empty"<<endl;
        head=tail=newnode;
       }
       else{
        newnode->next=head;
        head=newnode;
       }
      }
      void push_back(int val){
        node*newnode=new node(val);
        if(head==NULL){
            //cout<<"list is empty"<<endl;
            head=tail=newnode;
        }
        else{
            tail->next=newnode;
            tail=newnode;
        }
      }
        void print(){
        node*temp=head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
      }
      bool is_cycle(node*head){
        node*slow=head;
        node*fast=head;
        while(fast!=NULL&&fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
            if(slow==fast){
                cout<<"cycle exist"<<endl;
                return true;
            }
        }
        cout<<"cycle does'nt exist"<<endl;
         return false;
      }
    };
int main(){
  List linkedlist;
  linkedlist.push_front(3);
  linkedlist.push_front(4);
  linkedlist.push_front(5);
  linkedlist.push_front(6);
//   linkedlist.tail->next=linkedlist.head;
   cout<<linkedlist.is_cycle(linkedlist.head);
  return 0;
}
