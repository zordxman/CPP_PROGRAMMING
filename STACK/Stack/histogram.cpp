  #include<iostream>
  using namespace std;
  int main(){
    int n=37;
    int r=0;
    while(n>0){
        n=n%2;
        int r=n;
    }    
    cout<<r;                    
   }