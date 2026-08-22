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
            node*newnode=new node(val);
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
        void PopFront(){
            if(head==NULL){
                cout<<"list is empty"<<endl;
            }
           node*temp=head;
        //    delete temp;
           head=head->next;
           temp->next=NULL;
        }
        void popBack(){
          node*temp=head;
          while(temp->next->next!=NULL){
            temp=temp->next;
          } 
          temp->next=NULL;
          delete tail;
          tail=temp;
        }
};
int main(){
    list linkedlist;
    linkedlist.push_front(4);
    linkedlist.push_front(3);
    linkedlist.push_front(2);
    linkedlist.print();
    cout<<endl;
    linkedlist.PopFront();
    linkedlist.print();
    cout<<endl;
    linkedlist.popBack(); 
    linkedlist.print();
    cout<<endl;

 }
