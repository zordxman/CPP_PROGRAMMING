#include<iostream>
using namespace std;
#include<stack>
int main()
{
    stack<int>st;   //stack declared
   
    cout<<st.size()<<endl;       //
    st.push(30);
    st.push(20);
    st.push(40);
    st.push(50);
    cout<<st.size()<<endl;  //size of stack
    cout<<st.top()<<endl;  // top element
      stack<int>temp;
    while(st.size()>0)  
    {
           //for reverse order
            cout<<st.top()<<" ";       //
        temp.push(st.top());
         st.pop();
        
    }
    // putting element temp to st
     cout<<endl;
    while(temp.size()>0)  
    {
          cout<<temp.top()<<" " ;          //normal order 
        st.push(temp.top());
        temp.pop();
       
       
     
    }
    cout<<endl<<st.top();         // top element of stack st
     cout<<endl<<temp.top();       // temp stack is empty
    


return 0;
}
