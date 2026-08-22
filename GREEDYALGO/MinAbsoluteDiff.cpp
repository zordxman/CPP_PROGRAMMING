#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
 vector<int>A={1,2,3};
 vector<int>B={3,1,2};
 sort(A.begin(),A.end());
 sort(B.begin(),B.end());
 vector<pair<int,int>>pairs(A.size(),make_pair(0,0));
 int diff=0;
 for(int i=0;i<A.size();i++){
    pairs[i]=make_pair(A[i],B[i]);
    diff=+abs(A[i]-B[i]);
 }
 for(int i=0;i<pairs.size();i++){
    cout<<"pairs are: "<<pairs[i].first<<" , "<<pairs[i].second<<endl;
 }
 cout<<"minimum difference is : "<<diff<<endl;

}