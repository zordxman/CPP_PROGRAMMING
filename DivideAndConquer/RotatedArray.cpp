#include<iostream>
using namespace std;
 int Search(int arr[],int si,int ei,int target){
  int mid=si+(ei-si)/2;
   if(si>ei){
    return -1;
  }
  if(target==arr[mid]){
    return mid;
  }
 
  if(arr[si]<arr[mid]){
  if(arr[si] <= target && target <= arr[mid]){
    return Search(arr,si,mid-1,target);
  }
  else{
    return Search(arr,mid+1,ei,target);
  }
}
else{
 if(arr[mid] <= target && target <= arr[ei]){
    return Search(arr,mid+1,ei,target);
  }
  else{
    return Search(arr,si,mid-1,target);
  }
}
}
int main(){
int arr[]={4,5,6,7,0,1,2};
int target;
cout<<"enter target: "<<endl;
cin>>target;
int size=sizeof(arr)/sizeof(arr[0]);
int ei=size-1;
cout<<"index of target is: "<<Search(arr,0,ei,target);
}