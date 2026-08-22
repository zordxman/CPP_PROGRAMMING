#include<iostream>
#include<stack>
using namespace std;
string reverse_string(string &str){
    string ans="";
    stack<char>st;
    for(int i=0;i<str.size();i++){
        st.push(str[i]);
    }
    while(!st.empty()){
        char ch=st.top();
        ans+=ch;
        st.pop();
    }
    return ans;
 }
   int main(){
    string str="";
    cout<<"enter string: ";
    cin>>str;
    cout<<"reverse="<<reverse_string(str)<<endl;
}