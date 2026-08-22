#include<iostream>
#include<vector>
#include<stack>
using namespace std;
int maxAreaHistogram(vector<int>height){
    int n=height.size();
    vector<int>nsl(n);
    vector<int>nsr(n);
    stack<int>st;
    //next smaller left
    nsl[0]=-1;
    st.push(0);
  for(int i=1;i<height.size();i++){
    int curr=height[i];
    while(!st.empty()&&curr<=height[st.top()]){
        st.pop();
    }
    if(st.empty()){
        nsl[i]=-1;
    }
    else{
        nsl[i]=st.top();
    }
    st.push(i);
  }
  while(!st.empty()){
    st.pop();
  }
  //next smaller right

   int idx=height.size()-1;
 st.push(idx);
 nsr[idx]=n;
  for(int i=idx-1;i>=0;i--){
    int curr=height[i];
    while(!st.empty()&&curr<=height[st.top()]){
        st.pop();
    }
    if(st.empty()){
        nsr[i]=n;
    }
    else{
        nsr[i]=st.top();
    }
    st.push(i);
  }

  int maxArea=0;
  for(int i=0;i<height.size();i++){
    int ht=height[i];
    int width=nsr[i]-nsl[i]-1;
    int area=ht*width;
    maxArea=max(maxArea,area);
  }
 cout<<"max area of histogram is: "<<maxArea<<endl;
}
int main(){
    stack<int>st;
    vector<int>height={2,1,5,6,2,3};
    maxAreaHistogram(height);
return 0;
}