#include<iostream>
#include<stack>
#include<string>
using namespace std;
bool is_valid_parenthesis(string str){
    stack<char>st;
    for(int i=0;i<str.size();i++){
        char ch=str[i];
        if(ch!=')'){
         st.push(ch);
        }
        else{
            if(st.top()=='('){
                return true;  //DUPLICATE
             }
            while(st.top()!='('){
             st.pop();
            }
            st.pop();
        }
       
    }
     return false;
}   
 int main(){
 string str1="((a+b)+(c+d))";
 string str2="((a+b))";
 cout<<is_valid_parenthesis(str1)<<endl;
  cout<<is_valid_parenthesis(str2)<<endl;
}