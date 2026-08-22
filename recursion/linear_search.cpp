#include<iostream>
using namespace std;
int linear_Search(int arr[],int key,int i,int n){
    if(i==n){
        return -1;
    }
  if(arr[i]==key){
    return i;
  }
  else{
     return linear_Search(arr,key,i+1,n);
  }
}
int main(){
    int arr[]={1,5,7,8,6};
    int key=18;
    int n=sizeof(arr)/sizeof(arr[0]);
    int result=linear_Search(arr,key,0,n);
    if(result!=-1){
        cout<<"element found at index : "<<result;
    }
    else{
        cout<<"not found"<<endl;
    }
}
