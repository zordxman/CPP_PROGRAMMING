#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int main(){
 queue<pair<int,int>>Q;
 Q.push({1,2});
  Q.push({2,3});
   Q.push({1,4});
    Q.push({4,2});
     Q.push({3,6});
     while(!Q.empty()){
         pair<int,int>p;
         p=Q.front();
         cout<<p.first<<" "<<p.second<<endl;
         Q.pop()
    
     }

}