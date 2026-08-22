#include<iostream>
#include<vector>
using namespace std;
int firstoccur(vector<int>arr1,int target,int i){
    if(i==arr1.size()){
        return -1;
    }
     if(arr1[i]==target)
     return i;
   
     return firstoccur(arr1,target,i+1);
} 
int main(){
    vector<int>arr1={1,4,5,7,8};
    int target;
    cout<<firstoccur(arr1,5,0);
    return 0;
}


//Raghunath singh      