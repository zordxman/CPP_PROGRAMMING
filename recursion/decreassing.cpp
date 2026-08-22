#include<iostream>
using namespace std;
void increasing(int n){
  if (n==0){
    return ;
  }
    else{
        increasing(n-1);
        cout<<n;
    }
  }
void decreasing(int n){
if(n==0){
    return ;
}
else{
   
    decreasing(n-1);
     cout<<n<<endl;
    
}
}
int main(){
 decreasing(5);
 increasing(10);
}

