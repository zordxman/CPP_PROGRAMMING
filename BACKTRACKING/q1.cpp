#include<iostream>
using namespace std;
#include<vector>
 void gridways(int r,int c,int n,int maze[4][4],  vector<vector<bool>>visit,string ans){
    if(r==n-1 && c==n-1 && maze[r][c]==1){
         cout<<ans<<endl;
         return;
    }
      //UP
       if(r-1>=0 && !visit[r-1][c]&& maze[r-1][c]==1){
         visit[r][c]=true;
         gridways(r-1,c,n,maze,visit,ans+'U');
         visit[r][c]=false;
       }
       //DOWN
       if(r+1<n&&!visit[r+1][c]&&maze[r+1][c]==1){
        visit[r][c]=true;
        gridways(r+1,c,n,maze,visit,ans+'D');
        visit[r][c]=false;
       }
       //LEFT
       if(c-1>=0&&!visit[r][c-1]&&maze[r][c-1]==1){
        visit[r][c]=true;
        gridways(r,c-1,n,maze,visit,ans+'L');
        visit[r][c]=false;
       }
        if(c+1<n&&!visit[r][c+1]&&maze[r][c+1]==1){
        visit[r][c]=true;
        gridways(r,c+1,n,maze,visit,ans+'R');
        visit[r][c]=false;
       }
       
   
 }
 int main(){
  vector<vector<bool>> visit(4, vector<bool>(4, false));
  string ans="";
              int maze[4][4]={{1,0,0,0},
                              {1,1,0,1},
                              {1,1,0,0},
                              {0,1,1,1}};
                   gridways(0,0,4,maze,visit,ans);
            }