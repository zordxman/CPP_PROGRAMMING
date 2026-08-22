#include<iostream>
using namespace std;
#include<vector>
#include<queue>
int main()
{
    int n,e;
    cout<<"enter number of vertices: ";
    cin>>n;
    cout<<"enter number of edges: ";
    cin>>e;         
     vector<int>v[n];
    for(int i=1;i<=e;i++){
          int a,b;
          cout<<"enter the end point of edges: "<<i<<": ";
          cin>>a>>b;
          v[a].push_back(b);
            v[b].push_back(a);
          for(int i=0;i<n;i++){
            cout<<i<<"->";
             for(int j=0;j<v[i].size();j++){
                cout<<v[i][j];
             }
             cout<<"\n";
          }
    }
vector<int>status(n,-1);
queue<int>q;
q.push(0);
status[0]=-1;
cout<<"bfs order is: ";
while(!q.empty()){
   int x=q.front();
   q.pop();
   cout<<x<<", ";
   for(int j=0;j<v[x].size();j++)
   {
      int y=v[x][j];
      if(status[y]==-1){
         status[y]=status[x]+1;
         q.push(y);
      }
   }
}
return 0;


    
}