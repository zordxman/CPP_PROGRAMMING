#include<iostream>
using namespace std;
#include<stack>
stack<int>temp;
void print( stack<int>&st)
{
    
   while(st.size()>0) 
    {
        //  cout<<st.top()<<" ";
        temp.push(st.top());
         st.pop();
    }
    while(temp.size()>0)  
    {
         cout<<temp.top()<<" " ;   
        st.push(temp.top());
        temp.pop();    
    } 
    cout<<endl;
}
void pushatindex(stack <int>&st,int idx,int val)
{
        while(st.size()>idx) 
    {
        temp.push(st.top());
         st.pop();
    }
    st.push(val);
     while(temp.size()>0)  
    {
         st.push(temp.top());
        temp.pop();
    }
}

    int main()
{
    int n,idx,val;
    stack<int>st;   //stack declared
    cout<<st.size()<<endl;       
    st.push(30);
    st.push(20);
    st.push(40);
    st.push(50);
    print(st) ;      //original stack
    cout<<"eneter elemnt to be pushed"<<endl;
    cin>>val;
    cout<<"enter index"<<endl;
    cin>>idx;
    pushatindex(st,idx,val);
    cout<<endl;
    print(st);          //after adding element at index
return 0;
}
