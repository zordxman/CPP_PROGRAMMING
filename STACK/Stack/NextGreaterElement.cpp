#include<iostream>
using namespace std;
int main(){
    int arr[]={1,5,7,3,4};
    int n= sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
       cout<<arr[i]<<" ";
    }
    cout<<endl;
    int nge[n];
    for(int i=0;i<n;i++){
        nge[1]=-1;
        for(int j=i+1;j<n;j++){
        if(arr[j]>arr[i]){
         nge[i]=arr[j];
         break; 
            }           
        }
    }
    for(int i=0;i<n;i++){
       cout<<nge[i]<<" ";
    }
}
