#include<iostream>
using namespace std;
bool isSorted(int arr[],int size,int i){
    if(i==size-1){
        return true;
    }
    if(arr[i]>arr[i+1]){
        return false;
    }
    return isSorted(arr,size,i+1);
}
int main(){
    //int size=sizeof(arr)/sizeof(arr[0]);
    int arr1[5]={2,3,4,5,6};
    int arr2[5]={1,5,8,1,4};
   cout<< isSorted(arr1,5,0)<<endl;
   cout<< isSorted(arr2,5,0);
    return 0;
}