#include<iostream>
using namespace std;
int power(int x,int n){
 if(n==0){
    return 1;
 }
 else{
    return x*power(x,n-1);
 }
}
int main(){
     int x,n;
     cout<<"enter value of x: "<<endl;
     cin>>x;
     cout<<"enter value of n :"<<endl;
     cin>>n;
     int ans=power(x,n);
     cout<<ans;
}  