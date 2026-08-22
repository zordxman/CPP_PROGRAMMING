#include<iostream>
using namespace std;
void display(int a[],int size)
{
    for(int i=0;i<size;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
void change(int b[],int size){
b[2]=10;
}
int main()
{
    int arr[]={0,1,5,7,8};
    int size=sizeof(arr)/sizeof(arr[0]);
    cout<<size<<endl;;
    display(arr,size);//passing array name is equal to passingh pointer;
    change(arr,size);
    display(arr,size);
}