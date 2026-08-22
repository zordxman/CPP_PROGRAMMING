#include<iostream>
using namespace std;
int bin_search(int arr[],int first,int last,int key){
    if(first<=last){
    int mid=first+(last-first)/2;
    if(arr[mid]==key){
        return mid;
    }
    if(arr[mid]<key){
       return  bin_search(arr,mid+1,last,key);
    }
    else{
        bin_search(arr,first,mid-1,key);
    }
}
else
return -1;
}
int main(){
    int arr[]={1,2,5,7,8,9};
    int first=0;
    int last=sizeof(arr)/sizeof(arr[0]);
    int result=bin_search(arr,first,last,9);
    if(result!=-1){
        cout<<"element found at index: "<<result<<endl;
    }
        else
        cout<<"not found"<<endl;
    }


