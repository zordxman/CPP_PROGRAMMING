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
    int sum=0;
    for(i=0;i<m;i++){
        for(j=0;j<n;j++)
        {
          sum=sum+arr[i][j];
        }
    }
    cout<<sum<<endl;
}