#include<iostream>
#include<vector>
#include<stack>
using namespace std;
void Find_span(vector<int>stock,vector<int>span){
    stack<int>st;
    st.push(0);
    span[0]=1;
    for(int i=1;i<stock.size();i++){
        int curr_price=stock[i];
      while(!st.empty()&&stock[i]>=stock[st.top()]){
        st.pop();

      }
      if(st.empty()){
        span[i]=i+1;
      }
      else{
        int prev_high=st.top();
        span[i]=i-prev_high;
        
      }
    }
    for(int i=0;i<span.size();i++){
        cout<<span[i]<<" ";
    }
}

int main(){
 vector<int>stock={100,80,60,70,60,85,100};
 vector<int>span={0,0,0,0,0,0,0};
 Find_span(stock,span);
}