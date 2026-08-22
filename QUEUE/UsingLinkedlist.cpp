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
class queue{
    node*head;
    node*tail;
    public: 
    queue(){
        head=NULL;
        tail=NULL;
    }
    void push(int data){   //push back in linkedlist
      node*newnode=new node(data);
      if(head==NULL){
      head=tail=newnode;
    }
    else{
        tail->next=newnode;
        tail=newnode;
    }
      }
    void pop(){ //pop front in linkedlist
       if(head==NULL){
        cout<<"queue is empty";
       }
       else{
        node*temp=head;
        head=head->next;
        delete temp;
       }
    }
    int front(){
         if(head==NULL){
        cout<<"queue is empty";
        return -1;
       }
       return head->data;
    }
    bool isempty(){
        if(head==NULL){
            return true;
        }
        else{
            return false;
        }
    }
};
int main(){
    queue q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.pop();
    while(!q.isempty()){
        cout<<q.front()<<" ";
        q.pop();
    }
}