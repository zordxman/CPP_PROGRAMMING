#include<iostream>
#include<vector>
#include<stack>
using namespace std;
void next_greater_element(vector<int>& arr,vector<int>&ans){
   stack<int>st;
    int idx=arr.size()-1;
    ans[idx]=0;
    st.push(arr[idx]);
  for(int i=idx-1;i>=0;i--){
    int curr=arr[i];
     while(!st.empty()&&curr>=st.top()){
      st.pop(); 
     }
     if(st.empty()){
      ans[i]=0;
     }
     else{
      ans[i]=st.top();
     }
     st.push(arr[i]);
  }
  for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
  }

}
int main(){
vector<int>arr{4,2,6,4,5};
vector<int>ans(arr.size());
next_greater_element(arr,ans);
 return 0;
}