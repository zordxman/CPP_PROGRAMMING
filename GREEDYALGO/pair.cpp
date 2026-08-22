#include<iostream>
#include<algorithm>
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


bool compare(pair<int,int>pair1,pair<int,int>pair2){
        return pair1.second<pair2.second;
    }
int main(){
 
   vector<pair<int,int>>pairs(3,make_pair(0,0));
   pairs[0]=make_pair(0,9);
   pairs[1]=make_pair(1,2);
    pairs[2]=make_pair(3,4);
    for(int i=0;i<pairs.size();i++){
        cout<<"a"<<i<<" : "<<pairs[i].first<<" , " <<pairs[i].second<<endl;
    }
    cout<<"_________________after sorting to end time"<<endl;
    sort(pairs.begin(),pairs.end(),compare);
     for(int i=0;i<pairs.size();i++){
        cout<<"a"<<i<<" : "<<pairs[i].first<<" , " <<pairs[i].second<<endl;
    }
}