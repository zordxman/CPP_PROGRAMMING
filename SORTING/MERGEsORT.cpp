#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int>&arr,int si,int mid,int ei){
    vector<int>temp;
    int i=si;
    int j=mid+1;
    while(i<=mid&&j<=ei){
        if(arr[i]<arr[j]){
            temp.push_back(arr[i++]);
        }
        else{
            temp.push_back(arr[j++]);
        }
        }
        while(i<=mid){
            temp.push_back(arr[i++]);
        }
        while(j<=ei){
            temp.push_back(arr[j++]);
        }
    for(int i=si,x=0;i<=ei;i++){
        arr[i]=temp[x++];
    }
}
void mergesort(vector<int>&arr,int si,int ei){
    if(si>=ei){
        return;
    }
int mid=si+(ei-si)/2;
mergesort(arr,si,mid);
mergesort(arr,mid+1,ei);
merge(arr,si,mid,ei);
}
void print( vector<int>arr){
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" "<<endl;
    }
}
int main(){
    vector<int>arr={6,3,7,5,2,4};
    int si=0;
    int ei=arr.size()-1;
    mergesort(arr,0,arr.size()-1);
    print(arr);

}