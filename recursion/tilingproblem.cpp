#include<iostream>
using namespace std;
int tiling(int n){   //2Xn  
    if(n==0||n==1){
        return 1;
    }
    //for vertical
    int ans1= tiling(n-1);  //2Xn-1;
    //for horizontal
    int ans2=tiling(n-2);  //2Xn-2;
    return ans1 + ans2 ;
}
int main(){
    int n=3;
  cout<<tiling(n)<<endl;
  return 0;   
} 