#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
    node*prev;
    node(int val){
        data=val;
        next=prev=NULL;
    }
};
class doublylinkedlist{
    node*head;
    node*tail;
    public: doublylinkedlist(){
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
            head->prev=newnode;
            newnode->prev=NULL;
            head=newnode;
        }
    }
    void print(){
        node*temp=head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
    void pop_front(){
      
        if(head==NULL){
            cout<<"list is empty"<<endl;
            return;
        }
          node*temp=head;
        head=head->next;
        if(head!=NULL){
            head->prev=NULL;
        }
        temp->next=NULL;
        delete temp;

    }
};

int main(){
 doublylinkedlist dbll;
  dbll.push_front(4);
  dbll.push_front(5);
  dbll.push_front(5);
  dbll.push_front(5);
  dbll.push_front(5);
  dbll.print();
  dbll.pop_front();
  dbll.pop_front();
  dbll.pop_front();

  dbll.print();
}