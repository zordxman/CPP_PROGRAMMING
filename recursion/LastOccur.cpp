#include<iostream>
#include<vector>
using namespace std;
int lastoccur(vector<int>arr,int target,int i){
    if(i==arr.size()){ 
        return -1;
       }
    int idx=lastoccur(arr,target,i+1);{
        if(idx==-1){
            if(arr[i]==target);
            return i;
        }
    }
    return idx;
}
int main(){
    vector<int>arr={1,5,7,8,9,5};
    cout<<lastoccur(arr,5,0)<<endl;
    
}          