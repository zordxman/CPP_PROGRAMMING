#include<iostream>
using namespace std;
#include<stack>
stack<int>st;

void recursion(stack<int>&st,int val){
    if(st.size()==0) return;
int x=st.top();
cout<<x<<" ";         // for reverse order
st.pop();
recursion(st);
st.push(x);
cout<<x<<" ";  // for original order


}
int main()
{
    st.push(20);
    st.push(30);
    st.push(80);
    st.push(60);
    st.push(40);
    recursion(st);
}

