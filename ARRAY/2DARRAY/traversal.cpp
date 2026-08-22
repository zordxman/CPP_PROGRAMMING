#include<iostream>
using namespace std;
int main()
{
    int i,j,arr[10][10],m,n;
    cout<<"enter column"<<endl;
    cin>>n;
    cout<<"enter the roll and marks of students"<<endl;
    for(i=0;i<2;i++){
        for(j=0;j<n;j++)
        {
           cin>>arr[i][j];
        }
    }
     for(i=0;i<2;i++){
        for(j=0;j<n;j++)
        {
           cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    

}
