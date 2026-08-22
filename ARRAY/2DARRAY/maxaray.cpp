#include<iostream>
using namespace std;
int main()
{
    int i,j,arr[10][10],m,n;
    cout<<"enter rows and column"<<endl;
    cin>>m>>n;
    cout<<"enter the elements of array"<<endl;
    for(i=0;i<m;i++){
        for(j=0;j<n;j++)
        {
           cin>>arr[i][j];
        }
        cout<<endl;
    }
    int max=arr[0][0];
    for(i=0;i<m;i++){
        for(j=0;j<n;j++)
        {
          if(max<arr[i][j])
          max=arr[i][j];
        }
    }
    cout<<max<<endl;
}