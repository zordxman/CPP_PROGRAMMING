 #include<iostream>
 using namespace std;
 #include<stack>
 void print(stack <int> st)
 {
     stack<int>temp;
    while(st.size()>0)  
    {
               temp.push(st.top());
         st.pop();
        
    }
    while(temp.size()>0)  
    {  cout<<temp.top()<<" " ;
        int x=temp.top();
        temp.pop();
        st.push(x);
    }
 }
 int main()
 {
 stack <int> st;
st.push(15);
st.push(20);
st.push(40);       
st.push(30);
st.push(90);
cout<<st.size()<<endl;    //size of stack=5
cout<<st.top()<<endl;      //top element of stack=90
stack<int>temp;
stack<int>gt;
stack<int>rt;
print(st);           // stack st is reversed
while(st.size()>0)
{
    gt.push(st.top());
    st.pop();

}
while(gt.size()>0)
{
 rt.push(gt.top());
    gt.pop();
}
while(rt.size()>0)
{
      st.push(rt.top());
    rt.pop();
}
cout<<endl;
print(st);
return 0;

 }
