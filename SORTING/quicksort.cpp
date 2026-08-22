#include<iostream>
using namespace std;
int partition(int arr[],int si,int li){
 int i=si-1;
 int pivot=arr[li];
 for(int j=si;j<li;j++){
    if(arr[j]<=pivot){
        i++;
        swap(arr[i],arr[j]);
    }
 }
  i++;
    swap(arr[i],arr[li]);
 return i;
 
}
void quick_sort(int arr[],int si,int li){
    if(si>=li){
        return;
    }
    int pivotidx=partition(arr,si,li);
    quick_sort(arr,si,pivotidx-1);
    quick_sort(arr,pivotidx+1,li);

}
void print(int arr[],int size){
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[]={2,3,7,5,1,4};
    int size=sizeof(arr)/sizeof(arr[0]);
    int si=0;
    int li=size-1;
    quick_sort(arr,si,li);
    print(arr,size);

}