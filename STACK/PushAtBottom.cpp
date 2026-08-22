#include<iostream>
#include<stack>
using namespace std;
void pushbottom(stack<int>&st,int val){
        if(st.empty()){
            st.push(val);
            return;
        }
       int temp= st.top();
        st.pop();
        pushbottom(st,val);
        st.push(temp);
     }
int main(){
    stack<int>st;
    st.push(2);
    st.push(3);
    st.push(4);
    pushbottom(st,1);
    while(!st.empty()){

        cout<<st.top()<<" ";
       st.pop();
    }
        return 0;
     }
