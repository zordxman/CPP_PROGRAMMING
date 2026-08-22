#include<iostream>
#include<stack>
using namespace std;
void pushAtBottom(int val,stack<int>&st){
    if(st.empty()){
        st.push(val);
        return;
    }
    int temp=st.top();
    st.pop();
    pushAtBottom(val,st);
    st.push(temp);
}
void reverse(stack<int>&st){
    if(st.empty()){
        return;
    }
    int temp=st.top();
    st.pop();
    reverse(st);
    pushAtBottom(temp,st);
}
void printstack(stack<int>&st){
  while(!st.empty()){
    cout<<st.top()<<" ";
    st.pop();
  }
}
int main(){
    stack<int>st;
    st.push(4);
    st.push(5);
    st.push(6);
    reverse(st);
    printstack(st);
}
 