#include<iostream>
using namespace std;
#include<vector>
int Selected(vector<int>start,vector<int>end){
    // sort on end time
    //  select A0
   int count=1;
   cout<<"slected activity is: a0"<<endl;
   int currend=end[0];
   for(int i=1;i<end.size();i++){
  
    if(currend<=start[i]){
          cout<<"selected activity is: a"<<i<<endl;   //non overlapping
       count++;
       currend=end[i];
    }
   }
   return count;

}
int main(){
    vector<int>start{1,3,0,5,8,5};
    vector<int>end{2,4,6,7,9,9};
    cout<<Selected(start,end);
}