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
      node*splitAtMid(node*head){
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
      node* merge(node*left,node*right){
        List ans;
        node*i=left;
        node*j=right;
        while(i!=NULL&&j!=NULL){
             if(i->data<=j->data){
              ans.push_back(i->data);
              i=i->next;
             }
             else{
              ans.push_back(j->data);
              j=j->next;
             }
        }
      
      while(i!=NULL){
          ans.push_back(i->data);
              i=i->next;
      }
      while(j!=NULL){
        ans.push_back(j->data);
              j=j->next;
      }
      return ans.head;
    }

      node* mergesort(node*head){
       if(head==NULL || head->next==NULL){
    return head;
}
        node*righthead=splitAtMid(head);
        node* left=mergesort(head);
       node*right= mergesort(righthead);
       return merge(left,right);
      }
   void sort() {
    head = mergesort(head);
}
  
};

int main(){
  List linkedlist;
  linkedlist.push_back(5);
  linkedlist.push_back(2);
  linkedlist.push_back(7);
  linkedlist.push_back(0);
   linkedlist.push_back(1);
  linkedlist.print();
  cout<<endl;
linkedlist.sort();
linkedlist.print();


  return 0;
}




