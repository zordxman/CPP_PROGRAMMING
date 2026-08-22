#include<iostream>
using namespace std;
 int ways(int r,int c,int n,int m,string ans){
    if(r==n-1&&c==m-1){
        cout<<ans<<endl;
        return 1;
    }
    if(r>=m||c>=n){
        return 0;
    }
    else{
         int w1=ways(r,c+1,n,m,ans+'R');
         int w2=ways(r+1,c,n,m,ans+'D');
        return w1+w2;
    }
}
 int main(){
    int n=3;
    int m=3;
    string ans=""; 
    cout<<ways(0,0,n,m,ans)<<endl;
    
 }