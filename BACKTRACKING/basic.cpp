#include<iostream>
using namespace std;
void print(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
       
    }
     cout<<endl;
}
void change_arr(int arr[],int n,int i){
    if(i==n){
        print(arr,n);
        return;
    }
   arr[i]=i+1;
   change_arr(arr,n,i+1);
    arr[i]-=2;
}
int main(){
   int arr[5]={0};
   int n=sizeof(arr)/sizeof(arr[0]);
   print(arr,n);
   change_arr(arr,n,0);
   print(arr,n);
   return 0;

}