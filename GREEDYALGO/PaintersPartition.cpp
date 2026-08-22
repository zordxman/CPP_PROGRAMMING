#include <bits/stdc++.h>
using namespace std;

// Implement the painter_partition method here 
bool is_possible(vector<int>boards,int N,int K,int maxAllowedTime){
    int time=0;
    int painters=1;
      for(int i=0;i<boards.size();i++){
          if(time+boards[i]<=maxAllowedTime){
              time+=boards[i];
          }
          else{
              painters++;
              time=boards[i];
          }
      }
      return painters<=K;
}
int painter_partition(vector<int>boards,int N,int K,int start,int end){
    int ans=-1;
     while(start<=end){
        int mid=start+(end-start)/2;
        if(is_possible(boards,N,K,mid)){  //left
            ans=mid;
            end=mid-1;
        }
        else{
            start=mid+1;
        }
     }
     return ans;
}


int main() {
    int t;
    cin>>t;
    while(t--){
    int N, K;
    cin >> N >> K;
    vector<int> boards(N);
    for (int i = 0; i < N; i++)
        cin >> boards[i];
        int sum=0;int max=INT_MIN;
        for(int i=0;i<N;i++){
            sum=sum+boards[i];
            max=std::max(max,boards[i]);
        }
        int start=max;
        int end=sum;
    cout << painter_partition(boards,N,K,start,end) << endl;
    }
    return 0;
}