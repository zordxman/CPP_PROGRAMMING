#include <iostream>
#include <vector>
using namespace std;
#include<climits>

int main() {
    int n;
    cout<<"enter size of array"<<endl;
    cin>>n;
    vector<int>arr(n);
    cout<<"enter array: "<<endl;
    for(int i=0;i<arr.size();i++){
     cin>>arr[i];
    }
   for(int i=0;i<=arr.size()-2;i++){
    int minindx=i;
      for(int j=i;j<arr.size();j++){
        if(arr[j]<arr[minindx]){
          minindx=j;
        }
      }  
        int temp=arr[i];
        arr[i]=arr[minindx];
        arr[minindx]=temp;
   } 
   for(int i=0;i<arr.size();i++){
    cout<<arr[i]<<" ";
   }

}
