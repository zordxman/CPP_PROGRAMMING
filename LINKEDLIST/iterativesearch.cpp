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
      int iterative_search(int key){
        node*temp=head;
        int idx=0;
        while(temp!=NULL){
            if(key==temp->data){
              return idx;
            }
             temp=temp->next;
             idx++;
        }
        return -1;
      }
};

int main(){
  List linkedlist;
  linkedlist.push_front(3);
  linkedlist.push_front(2);
  linkedlist.push_front(1);
  linkedlist.print();
  cout<<endl;
//   linkedlist.push_back(4);
//   linkedlist.push_back(5);
//    linkedlist.print();
//    cout<<endl;
//    linkedlist.insertAtMiddle(10,3);
//    linkedlist.print();
int x=linkedlist.iterative_search(20);
cout<<x<<endl;


  return 0;
}
