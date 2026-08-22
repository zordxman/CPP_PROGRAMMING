#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool compare(pair<int,int>pair1,pair<int,int>pair2){
        return pair1.second>pair2.second;
    }
int max_profit( vector<pair<int,int>>jobs){
    sort(jobs.begin(),jobs.end(),compare);
  int profit=jobs[0].second;
  int safe_deadline=2;
  for(int i=0;i<jobs.size();i++){
    if(jobs[i].first>=safe_deadline){
        profit+=jobs[i].second;
        safe_deadline++;
    }
    }
    return profit;
}
int main(){
    int n=4;
  vector<pair<int,int>>jobs(4,make_pair(0,0));
  jobs[0]=make_pair(4,20);
  jobs[1]=make_pair(1,10);
  jobs[2]=make_pair(1,40);
  jobs[3]=make_pair(1,30);
  cout<<max_profit(jobs);
  }