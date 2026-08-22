#include<iostream>
using namespace std;
 void occurance (int arr[],int key,int i,int n){
    if(i==n){
        return;
    }
    if(key==arr[i]){
        cout<<i<<" ";
    }
     occurance(arr,key,i+1,n);
    }
 int main(){
    int arr[]={1,5,7,9,2,3,6,3,2,2};
    int n=sizeof(arr)/sizeof(arr[0]);
    occurance(arr,2,0,n);
    return 0;
 }



