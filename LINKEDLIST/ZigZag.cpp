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
      void insertAtMiddle(int val,int pos){
        // cout<<"enter the index at which you want to store"<<endl;
        // cin>>idx;
        node*newnode=new node(val);
        // if(head==NULL){
        //     head=tail=newnode;
        // }
            node*temp=head;
            for(int i=1;i<pos-1;i++){
                temp=temp->next;
            }
              newnode->next=temp->next;
              temp->next=newnode;
          
      }
      node* reverse(node*head){
        node*current=head;
        node*prev=NULL;
        node*next=NULL;
        while(current!=NULL){
            next=current->next;
            current->next=prev;
            current=next;
            prev=current;
        }
        head=prev;
        return head;
      }
      node* splitAtMiddle(node*head){
        node*fast=head;
        node*slow=head;
        node*prev=NULL;
        while(fast!=NULL&&fast->next!=NULL){
            prev=slow;
            slow=slow->next;
            fast=fast->next->next;
        }
        if(prev!=NULL){
            prev->next=NULL;
        }
        return slow;
      }
      void zigzag(node*head){
        node*righthead=splitAtMiddle(head);
       node*rightheadrev= reverse(righthead);
       
      }
};

int main(){
  List linkedlist;
  linkedlist.push_front(3);
  linkedlist.push_front(4);
  linkedlist.push_front(5);
  linkedlist.print();
  cout<<endl;
  linkedlist.push_back(6);
  linkedlist.push_back(7);
   linkedlist.print();
   cout<<endl;
   linkedlist.insertAtMiddle(10,3);
   linkedlist.print();

  return 0;
}
