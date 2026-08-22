#include<iostream>
using namespace std;
int main()
{
    int arr[]={4,5,8,7};
    int size=sizeof(arr)/sizeof(arr[0]);
    // int*ptr=arr;
    int*ptr=&arr[0];
    //cout<<ptr<<endl;//it gives adress of first index
    for(int i=0;i<size;i++){
     cout<<ptr[i]<<" ";
       }
       cout<<endl;
    cout<<arr[0]<<endl;
    //  ptr[0]=8;
     *ptr=8;
    for(int i=0;i<size;i++){
     cout<<ptr[i]<<" ";
       }
       cout<<endl;

       //another method to print array
       for(int i=0;i<4;i++)
       {
        cout<<*ptr<<" ";
        ptr++;
       }
       ptr=arr;//again ptr contain first adress
       cout<<ptr;


}