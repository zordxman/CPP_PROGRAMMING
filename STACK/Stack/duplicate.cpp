#include<iostream>
#include<stack>
#include<algorithm>
using namespace std;
string consecutive_duplicate(string s){
    string s1;
    stack<char>st;
    st.push(s[0]);
    for(int i=1;i<s.length();i++){
        if(s[i]!=st.top()) st.push(s[i]);
        //else i++;
}
//cout<<s<<endl;
s="";  ///to empty the string;
while(st.size()>0){
    s+=st.top();
    st.pop();
}
reverse(s.begin(),s.end());
return s;
}

int main(){
 string s;
 cout<<"enter string : "<<endl;
  cin>>s;
  s=consecutive_duplicate(s);
  cout<<s;
}