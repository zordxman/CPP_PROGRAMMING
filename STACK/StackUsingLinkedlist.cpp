#include<iostream>
using namespace std;
template<class T>
class node{
    public:
  T data;
  node*next=NULL;
  node(T val){
    data=val;
    next=NULL;
  }
};
template<class T>
class stack{
    node<T>*head;
    public:
    stack(){
        head=NULL;
    }
    void push(T val){
        node<T>*newnode=new node<T>(val);
        if(head==NULL){
            head=newnode;   
        }
        else{
            newnode->next=head;
            head=newnode;
        }
    }
    void pop(){
        node<T>*temp=head;
        head=head->next;
        temp->next=NULL; 
    }
    T top(){
        return head->data;
    }
};
int main(){
    stack<int>st;
    st.push(3);
    st.push(2);
    st.push(5);
    cout<<st.top()<<endl;
    st.pop();
    cout<<st.top();

}

