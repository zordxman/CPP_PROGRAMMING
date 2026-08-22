#include<iostream>
#include<stack>
using namespace std;
bool isBalanced(string s){
  if(s.length()%2!=0) return false;
  stack<char>st;
  for(int i=0;i<s.length();i++){
    if(s[i]=='(') st.push('(');
    else{  //if(s[i]==')')
        if(st.size()==0) return false;
        else st.pop();
    }
  }
  if(st.size()==0) return true;
  else return false;
}
int main(){
    string s1,s2;
    //getline(cin,s1);
    cout<<"input the brackets: ";
    cin>>s2;
    cout<<isBalanced(s2);
}
